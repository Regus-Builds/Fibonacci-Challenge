// Main file for the cpp version of this problem
#include <chrono>
#include <iostream>
#include <vector>

int fib_count() {
  const auto time_limit = std::chrono::seconds(1);
  const auto end_time = std::chrono::steady_clock::now() + time_limit;

  const unsigned int fib0 = 0;
  const unsigned int fib1 = 1;
  std::vector<unsigned int> fib_seq;
  fib_seq.push_back(fib0);
  fib_seq.push_back(fib1);

  int i = 1;
  while (true) {
    auto now = std::chrono::steady_clock::now();
    if (now >= end_time)
      break;

    fib_seq.push_back(fib_seq[i] + fib_seq[i - 1]);
  }

  int count = fib_seq.size();
  return count;
}

int main() {
  int count = fib_count();
  std::cout << "Count: " << count << "\n";
  return 0;
}
