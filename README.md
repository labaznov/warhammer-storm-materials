# Warhammer Storm · Materials

[Demoscene](https://github.com/labaznov?tab=repositories&q=topic%3Ademoscene) · [Warhammer Storm](https://github.com/labaznov/warhammer-storm) · [Motion](https://github.com/labaznov/warhammer-storm-motion) · [Contacts](https://github.com/labaznov/warhammer-storm-contacts)

Five material presets for an animated costume. The same values govern how far metal hardware gives way, how fabric compresses, and how long a fold remembers pressure.

Include [material.hpp](material.hpp). Query `gear::matter(gear::Kind::Wool)` to get a compile-time value. The example prints the five rows in the order below.

| Part | Representative mass, kg | Compliance | Recovery, s | Friction | Restitution |
|---|---:|---:|---:|---:|---:|
| Steel | 1.65 | 0 | 0.037 | 0.32 | 0.16 |
| Brass | 0.38 | 0 | 0.029 | 0.39 | 0.12 |
| Leather | 0.49 | 0.22 | 0.068 | 0.51 | 0.07 |
| Wool | 0.21 | 0.91 | 0.190 | 0.73 | 0.02 |
| Canvas | 0.32 | 0.64 | 0.105 | 0.58 | 0.04 |

These are art-directed response values for the parts in *The Last Chancers*. Mass belongs to a representative piece of equipment. Zero compliance holds its shape. The other three unitless quantities are normalized. Use the contacts project to see them affect a moving outfit.

## Run locally

Use a C++20 compiler. The example and regression checks run offline without a graphics driver. In a Visual Studio Developer Command Prompt run

```bat
cl /nologo /std:c++20 /EHsc /O2 example.cpp
example.exe
cl /nologo /std:c++20 /EHsc /O2 test.cpp
test.exe
```

With a Unix C++ compiler run

```sh
c++ -std=c++20 -O2 example.cpp -o example && ./example
c++ -std=c++20 -O2 test.cpp -o test && ./test
```

## License

[MIT](LICENSE) covers the original software. This independent demoscene project has no official affiliation with the owners of the fictional setting.
