#ifndef ITER_HPP
#define ITER_HPP

// Non-const arrays
template<typename T, typename Func>
void iter(T *array, int length, Func function) {
    for (int i = 0; i < length; i++) {
        function(array[i]);
    }
}

// Const arrays
template<typename T, typename Func>
void iter(const T *array, int length, Func function) {
    for (int i = 0; i < length; i++) {
        function(array[i]);
    }
}

#endif