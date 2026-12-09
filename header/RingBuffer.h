#ifndef RINGBUFFER_H
#define RINGBUFFER_H

#include <vector>
#include <cstddef>

namespace crypto::util {

template <typename T>
class RingBuffer {
private:
    std::vector<T> m_buffer;
    std::size_t m_capacity;
    std::size_t m_head{0};
    std::size_t m_count{0};

public:
    explicit RingBuffer(std::size_t capacity = 60)
        : m_buffer(capacity), m_capacity(capacity) {}

    void push(const T& value) {
        m_buffer[m_head] = value;
        m_head = (m_head + 1) % m_capacity;
        if (m_count < m_capacity) {
            ++m_count;
        }
    }

    std::vector<T> orderedValues() const {
        std::vector<T> result;
        // TODO: Kopieer elementen in chronologische volgorde van oud naar nieuw
        return result;
    }

    std::size_t size() const noexcept { return m_count; }
};

} // namespace crypto::util

#endif // RINGBUFFER_HPP