//
// Created by Ruben on 11/3/2025.
//

#ifndef QUEUE_H
#define QUEUE_H

#include <deque>
#include <iterator>
#include <list>

template <typename T, typename Container=std::deque<T>>
class Queue {
  Container cnt;
public:
  Queue() = default;
  explicit Queue(Container& cnt) : cnt(cnt) {}

  using container_type = Container;
  using value_type = T;
  using size_type = size_t;
  using reference = T&;
  using const_reference = const T&;

  template <typename InputIterator>
  explicit Queue(InputIterator start, InputIterator stop) {
    copy(start, stop, std::back_inserter(cnt));
  }

  void push(T x) {
    cnt.push_back(x);
  }
  template <typename ... Args>
  void emplace(Args...args) {
    cnt.emplace_back(args...);
  }
  void pop() {
    cnt.pop_front();
  }
  T front() {
    return cnt.front();
  }
  T back() {
    return cnt.back();
  }
  size_t size() {
    return cnt.size();
  }
  bool empty() {
    return cnt.empty();
  }
};


#endif //QUEUE_H
