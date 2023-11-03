#pragma once

template<class T>
class RefCount {
public:
    RefCount() : count(1) {}
    void increment() { count++; }
    void decrement() { --count; }
    int get_count() const { return count; }
private:
    int count;
};