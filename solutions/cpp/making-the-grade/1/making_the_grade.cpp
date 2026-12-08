#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    size_t s_arr = student_scores.size(); 
    std::vector<int>scores{}; 
    
    for (int i{0}; i < s_arr; i++){
        scores.push_back(static_cast<int>(student_scores.at(i))); 
    }

    return scores; 
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int failed_students{0}; 
    for (const auto& score: student_scores){
        if (score <= 40)
            failed_students++; 
    }
    return failed_students;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    int increment = (highest_score - 40) / 4;
    std::array<int, 4>grades{}; 
    grades.at(0) = 41;
    
    for (int i{1}; i < 4; i++){
        grades.at(i) = grades.at(i - 1) + increment;
    }
    return grades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    size_t s_arr = student_scores.size();
    std::vector<std::string> result{};

    for (int i{0}; i < s_arr - 1; i++){
        for (int j{0}; j < s_arr - 1 - i;j++){
            if (student_scores.at(j) < student_scores.at(j+1)){
                int s_temp = student_scores.at(j);
                std::string n_temp = student_names.at(j);
                student_scores.at(j) = student_scores.at(j+1);
                student_names.at(j) = student_names.at(j+1);
                student_scores.at(j+1) = s_temp; 
                student_names.at(j+1) = n_temp; 
            }
        }
    }

    for (int i {0}; i < s_arr; i++){
        std::string aux = std::to_string(i + 1)+ ". " + student_names.at(i) + ": " + std::to_string(student_scores.at(i));
        result.push_back(aux);
    }
    return result;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    size_t size = student_names.size();
    std::string best_student{};

    for(int i = 0; i < size; i++){
        if (student_scores.at(i) == 100){
            best_student = student_names.at(i);
            break; 
        }
    }
    return best_student;
}
