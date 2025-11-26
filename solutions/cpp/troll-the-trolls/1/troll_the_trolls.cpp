namespace hellmath {
    enum class AccountStatus{
        troll,
        guest,
        user,
        mod
    };
    enum class Action{
        read,
        write,
        remove
    };
    bool display_post(AccountStatus a, AccountStatus b){
        if(a == AccountStatus::troll){
            if(b == AccountStatus::troll){
                return true;
            }
            return false;
        }
        return true;
        
    }
    bool permission_check(Action action, AccountStatus status){
        if(action == Action::read){
            return true;
        }else if(action == Action::write){
            if(status == AccountStatus::guest){
                return false;
            }
            return true;
        }else{
            if(status == AccountStatus::mod){
                return true;
            }
            return false;
        }    
    }
    bool valid_player_combination(AccountStatus status1, AccountStatus status2){
        if(status1 == AccountStatus::guest or status2 == AccountStatus::guest){
            return false;
        }else if(status1 == AccountStatus::troll or status2 == AccountStatus::troll){
            return status1 == status2;
        }else{
            return status1 != AccountStatus::troll && status2 != AccountStatus::troll;
        }
    }
    bool has_priority(AccountStatus account1, AccountStatus account2){
        if(account1 == AccountStatus::mod){
            return account2 != AccountStatus::mod;
        }else if(account1 == AccountStatus::user){
            return account2 != AccountStatus::mod && account2 != AccountStatus::user;
        }else if(account1 == AccountStatus::guest){
            return account2 == AccountStatus::troll;
        }else{
            return false;
        }
    }

// TODO: Task 1 - Define an `AccountStatus` enumeration to represent the four
// account types: `troll`, `guest`, `user`, and `mod`.

// TODO: Task 1 - Define an `Action` enumeration to represent the three
// permission types: `read`, `write`, and `remove`.

// TODO: Task 2 - Implement the `display_post` function, that gets two arguments
// of `AccountStatus` and returns a `bool`. The first argument is the status of
// the poster, the second one is the status of the viewer.

// TODO: Task 3 - Implement the `permission_check` function, that takes an
// `Action` as a first argument and an `AccountStatus` to check against. It
// should return a `bool`.

// TODO: Task 4 - Implement the `valid_player_combination` function that
// checks if two players can join the same game. The function has two parameters
// of type `AccountStatus` and returns a `bool`.

// TODO: Task 5 - Implement the `has_priority` function that takes two
// `AccountStatus` arguments and returns `true`, if and only if the first
// account has a strictly higher priority than the second.

}  // namespace hellmath
