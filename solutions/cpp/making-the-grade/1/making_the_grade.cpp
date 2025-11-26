#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    std::vector<int> student_scores_int;
    // TODO: Implement round_down_scores
    for(double score : student_scores){
        student_scores_int.push_back(static_cast<int>(score));
    }
    return student_scores_int;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int count{};
    for(int score : student_scores){
        if(score <= 40){
            count++;
        }
    }
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    std::array<int, 4> lg{41};
    // TODO: Implement letter_grades
    if(highest_score > 40){
        double difference = (static_cast<double>(highest_score) - 40)/4;
        lg.at(1) = static_cast<int>(41+difference);
        lg.at(2) = static_cast<int>(41+2*difference);
        lg.at(3) = static_cast<int>(41+3*difference);
    }
    return lg;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    std::vector<std::string> res{};
    for(int i = 0; i < student_scores.size();i++){
        res.push_back(std::to_string(i+1) + ". " + student_names.at(i) + ": " + std::to_string(student_scores.at(i)));
    }
    return res;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    for(int i = 0; i < student_scores.size();i++){
        if(student_scores.at(i) == 100){
            return student_names.at(i);
        }
    }
    return "";
}
