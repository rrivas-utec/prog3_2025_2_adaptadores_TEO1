#include <iostream>

#include "queue.h"
#include "stack.h"

void ejemplo_stack() {
  Stack<int> s1;
  s1.push(1);
  s1.push(2);
  s1.push(3);

  while (!s1.empty()) {
    std::cout << s1.top() << " ";
    s1.pop();
  }
}

void ejemplo_stack_2() {
  std::vector<int> v = {1, 3, 4, 5, 6, 7};
  Stack<int, std::vector<int>> s1(v);
  while (!s1.empty()) {
    std::cout << s1.top() << " ";
    s1.pop();
  }
}

void ejemplo_stack_3() {
  std::vector<int> v = {1, 3, 4, 5, 6, 7};
  Stack<int> s1(v.begin(), v.end());
  while (!s1.empty()) {
    std::cout << s1.top() << " ";
    s1.pop();
  }
}

class Person {
  std::string name;
  int age = 0;
public:
  Person(const std::string& name, const int age) : name(name), age(age) {}
  friend std::ostream& operator<<(std::ostream& os, const Person& person) {
    os << person.name << " " << person.age;
    return os;
  }
};

void ejemplo_stack_4() {
  Stack<Person> s1;
  // s1.push(Person("John", 20));
  s1.emplace("John", 20);
  s1.emplace("Mary", 30);
  s1.emplace("Peter", 25);
  while (!s1.empty()) {
    std::cout << s1.top() << '\n';
    s1.pop();
  }
}

void ejemplo_queue_1() {
  Queue<int> q1;
  q1.push(1);
  q1.push(2);
  q1.emplace(3);
  q1.emplace(4);

  while (!q1.empty()) {
    std::cout << q1.front() << ' ';
    q1.pop();
  }
}

void ejemplo_queue_2() {
  std::vector<int> v = {1, 3, 4, 5, 6, 7};
  Queue<int> q1(v.begin(), v.end());

  while (!q1.empty()) {
    std::cout << q1.front() << ' ';
    q1.pop();
  }
}

void ejemplo_queue_3() {
  std::deque<int> d = {1, 3, 4, 5, 6, 7};
  Queue<int> q1(d);

  while (!q1.empty()) {
    std::cout << q1.front() << ' ';
    q1.pop();
  }
}

void ejemplo_queue_4() {
  Queue<Person> s1;
  // s1.push(Person("John", 20));
  s1.emplace("John", 20);
  s1.emplace("Mary", 30);
  s1.emplace("Peter", 25);
  while (!s1.empty()) {
    std::cout << s1.front() << '\n';
    s1.pop();
  }
}

int main() {
  // ejemplo_stack();
  // ejemplo_stack_2();
  // ejemplo_stack_3();
  // ejemplo_stack_4();
  // ejemplo_queue_1();
  // ejemplo_queue_2();
  // ejemplo_queue_3();
  ejemplo_queue_4();
  return 0;
}