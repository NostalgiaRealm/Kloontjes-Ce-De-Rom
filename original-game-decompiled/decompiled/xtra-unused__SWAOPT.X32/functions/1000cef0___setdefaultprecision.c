
/* ==== __setdefaultprecision @ 1000cef0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000cef0-1000cf02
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


