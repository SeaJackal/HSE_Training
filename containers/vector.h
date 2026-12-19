#pragma once

#include <cstddef>
#include <memory>

namespace hse::containers
{
template <typename T>
class MyVector
{
public:
    template <typename Iterator>
    MyVector(Iterator begin, Iterator end);

    MyVector(const MyVector &other);
    MyVector(MyVector &&other) noexcept = default;
    MyVector &operator=(const MyVector &other);
    MyVector &operator=(MyVector &&other) noexcept = default;

    T &operator[](std::size_t index) noexcept;
    const T &operator[](std::size_t index) const noexcept;

private:
    std::size_t length_;
    std::unique_ptr<T[]> data_;
};

template <typename T>
template <typename Iterator>
MyVector<T>::MyVector(Iterator begin, Iterator end)
{
}

template <typename T>
MyVector<T>::MyVector(const MyVector &other)
{
}

template <typename T>
MyVector<T> &MyVector<T>::operator=(const MyVector &other)
{
    return *this;
}

template <typename T>
T &MyVector<T>::operator[](std::size_t index) noexcept
{
}

template <typename T>
const T &MyVector<T>::operator[](std::size_t index) const noexcept
{
}
}; // namespace hse::containers