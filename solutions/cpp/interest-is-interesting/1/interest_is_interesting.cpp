#include <iostream>

// interest_rate returns the interest rate for the provided balance.
double interest_rate(double balance) {
    // TODO: Implement the interest_rate function
    double rate{0};
    if (balance < 0)
        rate = 3.213;
    else 
        if (balance < 1000)
            rate = 0.5;
        else
            if (balance < 5000)
                rate = 1.621;
            else
                rate = 2.475;
    
    return rate; 
}

// yearly_interest calculates the yearly interest for the provided balance.
double yearly_interest(double balance) {
    // TODO: Implement the yearly_interest function
    double rate{0};
    if (balance < 0)
        rate = 3.213;
    else 
        if (balance < 1000)
            rate = 0.5;
        else
            if (balance < 5000)
                rate = 1.621;
            else
                rate = 2.475;
    
    return balance * rate / 100; 
}

// annual_balance_update calculates the annual balance update, taking into
// account the interest rate.
double annual_balance_update(double balance) {
    // TODO: Implement the annual_balance_update function
    double rate{0};
    double balance_update{balance};
    
    if (balance < 0)
        rate = 3.213;
    else 
        if (balance < 1000)
            rate = 0.5;
        else
            if (balance < 5000)
                rate = 1.621;
            else
                rate = 2.475;

    balance_update += balance * rate / 100;
    
    return balance_update; 
}

// years_until_desired_balance calculates the minimum number of years required
// to reach the desired balance.
int years_until_desired_balance(double balance, double target_balance) {
    // TODO: Implement the years_until_desired_balance function
    double rate{0};
    double balance_update{balance};
    int count{0};

    while (balance < target_balance){
        if(balance < 0 && target_balance >= balance){
            std::cout << "Impossible operation.";
            break;
        }

        if (balance == target_balance)
            break;

        if (balance < 0)
            rate = 3.213;
        else 
            if (balance < 1000)
                rate = 0.5;
            else
                if (balance < 5000)
                    rate = 1.621;
                else
                    rate = 2.475;
    
        balance_update += balance * rate / 100;
        balance = balance_update;
        count++;        
    }
    
    return count;
}
