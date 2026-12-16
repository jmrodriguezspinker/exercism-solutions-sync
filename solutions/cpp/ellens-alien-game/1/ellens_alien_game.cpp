namespace targets {
// TODO: Insert the code for the alien class here
    class Alien{
        private:
            int health;
            bool alive; 
        
        public:
            int x_coordinate, y_coordinate; 
        
            Alien(int x, int y){
                x_coordinate = x;
                y_coordinate = y;
                health = 3;
                alive = true;
            }
            int get_health(){
                return health; 
            }
            bool hit(){
                if (health != 0)
                    health--;

                return true; 
            }
            bool is_alive(){
                if (health == 0)
                    alive = false; 
                
                return alive; 
            }
            bool teleport(int x_new, int y_new){
                x_coordinate = x_new;
                y_coordinate = y_new; 

                return true; 
            }
        
            bool collision_detection(Alien other){
                bool collision = false;
                
                if (other.x_coordinate == x_coordinate && 
                    other.y_coordinate == y_coordinate)
                    collision = true;

                return collision; 
            }
    };

}  // namespace targets
