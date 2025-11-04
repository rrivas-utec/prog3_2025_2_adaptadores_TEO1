//
// Created by Ruben on 11/3/2025.
//

#ifndef STACK_H
#define STACK_H
#include <vector>
#include <deque>
#include <iterator>

template <typename T, typename Container=std::deque<T>>
class Stack {
  Container data;
public:
  Stack() = default;
  explicit Stack(Container& cnt) {
    data = cnt;
  }

  using container_type = Container;
  using value_type = T;
  using size_type = size_t;
  using reference = T&;
  using const_reference = const T&;

  template <typename InputIterator>
  Stack(InputIterator start, InputIterator stop) {
    copy(start, stop, std::back_inserter(data));
  }

  void push(const T& x) {
    data.push_back(x);
  }

  template <typename... Args>
  void emplace(Args ...args) {
    data.emplace_back(args...);
  }

  void pop() {
    data.pop_back();
  }
  T& top() {
    return data.back();
  }
  size_t size() {
    return data.size();
  }
  bool empty() {
    return data.empty();
  }

};

#endif //STACK_H
