#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
  return std::vector<int>(student_scores.begin(), student_scores.end());
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
  int failed{0};

  for (int score : student_scores)
    if (score <= 40)
      failed++;

  return failed;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
  int failing{40};
  std::array<int, 4> grades;

  int step = (highest_score - failing) / 4;
  for (std::size_t i = 0; i < 4; i++)
    grades.at(i) = failing + 1 + i * step;

  return grades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string>
student_ranking(std::vector<int> student_scores,
                std::vector<std::string> student_names) {

  std::vector<std::string> ranking;
  std::size_t size = student_names.size();
  ranking.resize(size);

  for (auto i = 0; i < size; i++) {
    ranking.at(i) = std::to_string(i + 1) + ". " + student_names.at(i) + ": " +
                    std::to_string(student_scores.at(i));
  }

  return ranking;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    for (auto i = 0; i < student_names.size(); i++) {
        if (student_scores.at(i) == 100) return student_names.at(i);
    }

    return std::string("");
}
