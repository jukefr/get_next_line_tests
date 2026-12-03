# get_next_line_tests

Unity-based C unit test suite for the 42 school `get_next_line` project, with test text fixtures in [`files/`](./files) and `bee-movie.txt`.

![42](https://img.shields.io/badge/42-Tests-000000?style=flat-square&logo=42&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/get_next_line_tests/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## Usage

Clone inside your `get_next_line` directory (the `Makefile` compiles `../get_next_line.c` and `../get_next_line_utils.c`), build, and run:

```bash
git clone https://github.com/jukefr/get_next_line_tests.git tests
cd tests
make
./get_next_line.out
```

## License

GPL-3.0-or-later for the test suite. See [LICENSE](./LICENSE). Bundled [Unity](https://github.com/ThrowTheSwitch/Unity) files (`unity.c`, `unity.h`, `unity_internals.h`) remain under the MIT License.
