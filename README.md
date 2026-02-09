# this is an example project made with Yori

1. It features a `project.acn` file as source code. 
## explaination of project.acn
.acn is a custom extension, link to it https://github.com/alonsovm44/acorn 
Yori looks at what is in the $${}$$ block called "semantic code blocks" embedded in the scope of the file.
Whatever is outside of the SCB is copied literally to the output.
Example: test.acn

```acorn
EXPORT: "myfile.cpp" COM=this tells Yori to make a myfile.cpp in the CWD
#include <iostream> COM=this is copied literally to the output file

$${
 //print hello world and clean the buffer COM=this is the semantic instruction to the computer
}$$

EXPORT: END COM=End of myfile.cpp scope
```
now we run this
```bash
yori test.acn -make [-cloud | -local] 
```
Console output:
```bash
PS> yori test.acn -make -cloud
[CHECK] Toolchain for C++...
   [OK] Ready.
[EXPORT] Writing to myfile.cpp...        
[CHECK] Verifying dependencies locally...
   [OK] Dependencies verified.
   [Pass 1] Architecting Project...
[EXPORT] Writing to myfile.cpp...
[MAKE] Generation complete. Files exported.

```
File output:
```cpp

#include <iostream>
// Print "hello world" and clean the buffer
int main() {
    std::cout << "hello world" << std::endl;
    std::cout.flush();
    return 0;
}
```

This can be extended to any project architecture and language.