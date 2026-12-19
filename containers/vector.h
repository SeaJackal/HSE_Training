#pragma once

#include <algorithm>
#include <cassert>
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
    : length_(std::distance(begin, end)), data_(std::make_unique<T[]>(length_))
{
    std::copy(begin, end, data_.get());
}

template <typename T>
MyVector<T>::MyVector(const MyVector &other)
    : length_(other.length_), data_(std::make_unique<T[]>(length_))
{
    std::copy_n(other.data_.get(), length_, data_.get());
}

template <typename T>
MyVector<T> &MyVector<T>::operator=(const MyVector &other)
{
    if (&other == this)
    {
        return *this;
    }
    length_ = other.length_;
    data_ = std::make_unique<T[]>(length_);
    std::copy_n(other.data_.get(), length_, data_.get());
    return *this;
}

template <typename T>
T &MyVector<T>::operator[](std::size_t index) noexcept
{
    assert(index < length_);
    return data_.get()[index];
}

template <typename T>
const T &MyVector<T>::operator[](std::size_t index) const noexcept
{
    assert(index < length_);
    return data_.get()[index];
}
}; // namespace hse::containers