# this is an example project made with Yori

1. It features a `project.acn` file as source code. 
## explaination of project.acn
.acn is a custom extension, link to it https://github.com/alonsovm44/acorn 
Yori looks at what is in the $${}$$ block called "semantic code blocks" embedded in the scope of the file.
Whatever is outside of the SCB is copied literally to the output.
Example:

```acorn
EXPORT: "myfile.cpp" COM=this tells Yori to make a myfile.cpp in the CWD
#include <iostream> COM=this is copied literally to the output file

$${
 //print hello world and clean the buffer COM=this is the semantic instruction to the computer
}$$

EXPORT: END COM=End of myfile.cpp scope
```
