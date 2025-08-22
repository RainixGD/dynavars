# dynavars

dynavars is a lightweight C++ library for working with dynamic variables: constants, counters, random numbers, sequences, toggles, and ranges.

It allows easy creation of predictable or random variables, useful for test data generation, animations, procedural generation, and more.

---

## Installation

Simply include the headers in your project:

```cpp
#include <dynavars/Const.hpp>
#include <dynavars/Counter.hpp>
#include <dynavars/Once.hpp>
#include <dynavars/Random.hpp>
#include <dynavars/Range.hpp>
#include <dynavars/Sequence.hpp>
#include <dynavars/Toggle.hpp>
```

---

## Table of Contents

- [Const](#const)
- [Counter](#counter)
- [Once](#once)
- [Random](#random)
- [Range](#range)
- [Sequence](#sequence)
- [Toggle](#toggle)
- [Combining Dynavars](#combining-dynavars)

---

## Const

Represents an immutable constant value.

```cpp
#include <dynavars/Const.hpp>

auto constant = dynavar::Const<int>(5);
std::cout << constant.get() << std::endl; // 5
```

---

## Counter

A counter that increments by a step.

```cpp
#include <dynavars/Counter.hpp>

auto counter = dynavar::Counter<int>(0, 2);
std::cout << counter.get() << std::endl; // 0, 2, 4 ...
```

---

## Once

Returns a value once, then zero

```cpp
#include <dynavars/Once.hpp>

auto once = dynavar::Once();
std::cout << once.get() << std::endl;
```

---

## Random

Generates random numbers in a range.

```cpp
#include <dynavars/Random.hpp>

auto random = dynavar::Random<int>(5, 10);
std::cout << random.get() << std::endl;
```

---

## Range

A range with step and optional looping.

```cpp
#include <dynavars/Range.hpp>

auto range = dynavar::Range<int>(5, 10, 1, 2);
std::cout << range.get() << std::endl;
```

---

## Sequence

A fixed sequence of values.

```cpp
#include <dynavars/Sequence.hpp>

auto sequence = dynavar::Sequence<int>({1, 2, 3});
std::cout << sequence.get() << std::endl;
```

---

## Toggle

A boolean toggle (true/false).

```cpp
#include <dynavars/Toggle.hpp>

auto toggle = dynavar::Toggle(true);
std::cout << toggle.get() << std::endl;
```

---

## Combining Dynavars

You can store different `dynavars` in a vector and get values sequentially:

```cpp
std::vector<dynavar::Var<int>> myDynavars = {
    dynavar::Sequence<int>({1, 2, 3}),
    dynavar::Random<int>(5, 10),
    dynavar::Counter<int>(0, 5)
};

for (int i = 0; i < 5; i++) {
    for (auto& dynavar : myDynavars)
        std::cout << dynavar.get() << std::endl;
}
```
