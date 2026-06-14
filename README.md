# 8086 instruction decoder

This is a simple 8086 decoder that can decode the instructions of the 8086 Intel family of CPUs from binary files.

Implemented as per [the instruction set from Internet Archive](https://docs.google.com/file/d/0B9rh9tVI0J5mNWUxNjlmYmEtZDcxOS00MGQxLThlN2EtNjJmOTI0ZGUwNmI0/edit?pli=1&resourcekey=0-RZZt1hJMnjAIcud6eTf-pQ).

Written as part of the [**Performance-Aware Programming** course by Casey Muratori](https://github.com/cmuratori/computer_enhance/tree/main).

## Compilation 

Using GCC:
```
g++ -o 8086_decoder main.cpp decoders.cpp
```

## Usage

```
./8086_decoder <binary file>
```

The output is .asm instructions for the 8086 architecture.

## License (MIT)

```
Copyright © 2026 Mateusz Fido 

Permission is hereby granted, free of charge, to any person 
obtaining a copy of this software and associated documentation 
files (the “Software”), to deal in the Software without restriction, 
including without limitation the rights to use, copy, modify, 
merge, publish, distribute, sublicense, and/or sell copies of the 
Software, and to permit persons to whom the Software is furnished to 
do so, subject to the following conditions:

The above copyright notice and this permission notice shall be 
included in all copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, 
EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF 
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. 
IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY 
CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, 
TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE 
SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
```