#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template<typename T, typename F>
void iter(T* ptr, const size_t l, const F& func) {
    size_t i = 0;
    while (i < l)
        func(ptr[i++]);
}

// template<typename T, typename F>
// void iter(const T* ptr, const size_t l, const F& func) {
//     size_t i = 0;
//     T* c = const_cast<T*>(ptr);
//     while (i < l) {
//         func(c[i++]);
//     }
// }
// template<typename T>
// void iter(T* ptr, const size_t l,void (*f)(T&)) {
//     int i = 0;
//     while (i < l) {
//         f(ptr[i++]);
//     }
// }

#endif