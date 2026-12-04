#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int> rstudent_scores;
    rstudent_scores.reserve(student_scores.size());

    for (size_t i = 0; i < student_scores.size(); ++i) {
        rstudent_scores.emplace_back(static_cast<int>(student_scores[i]));
    }
    return rstudent_scores;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    int count = 0;
    for (size_t i = 0; i < student_scores.size(); i++) {
        if(student_scores[i] <= 40 )
        {
            count++;
        }
    }
    
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    // TODO: Implement letter_grades
    std::array<int, 4>arr = {41};

    int value = (highest_score-40) / 4;

    for (size_t i = 1; i < arr.size(); i++)
    {
        arr[i] = arr[i-1] + value;  
    }
    return arr;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    std::vector<std::string> ranks;
    size_t total = student_names.size();
    ranks.reserve(total);
    
    for (size_t j = 0; j < total; j++)
    {
        int highest = student_scores[0];
        size_t index = 0;
        for (size_t i = 1; i < student_scores.size(); i++)
        {
           if(highest < student_scores[i] ) 
           {
               highest = student_scores[i];
               index = i;
           }
        }
    ranks.push_back(std::to_string(j+1) + ". " + student_names[index]  + ": " + std::to_string(student_scores[index])) ;
    student_scores.erase(student_scores.begin() + index);
    student_names.erase(student_names.begin() + index);
    }
    return ranks;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    std::string first;
    for(size_t i = 0;i < student_scores.size(); i++ )
        {
            if(student_scores[i] == 100)
            {
                first = student_names[i];
                break;
            }
        }
    return first;
}
