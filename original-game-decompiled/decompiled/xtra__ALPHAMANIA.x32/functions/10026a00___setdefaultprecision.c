
/* ==== __setdefaultprecision @ 10026a00 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 10026a00-10026a12
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}


