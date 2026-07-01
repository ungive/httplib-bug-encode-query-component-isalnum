# httplib-bug-encode-query-component-isalnum

## Building

```
mkdir build
cd build
cmake ..
cmake --build .
./isalnum_test
```

## Output (Mac)

```
% ./isalnum_test 
Locale: en_US.UTF-8

0x41  isalnum=1  isalpha=1  isdigit=0
0x35  isalnum=1  isalpha=0  isdigit=1
0xC5  isalnum=1  isalpha=1  isdigit=0
0xB8  isalnum=0  isalpha=0  isdigit=0

UTF-8 bytes of Ÿ:
0xC5
0xB8
```

## Output (Linux)

```
Locale: en_US.UTF-8

0x41  isalnum=8  isalpha=1024  isdigit=0
0x35  isalnum=8  isalpha=0  isdigit=1
0xC5  isalnum=0  isalpha=0  isdigit=0
0xB8  isalnum=0  isalpha=0  isdigit=0

UTF-8 bytes of Ÿ:
0xC5
0xB8
```
