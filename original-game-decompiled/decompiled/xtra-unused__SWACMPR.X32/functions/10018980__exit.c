
/* ==== _exit @ 10018980 ==== 
 * signature: noreturn void __cdecl _exit(int _Code)
 * body: 10018980-10018991
 * note: Library Function - Single Match  _exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _exit
   
   Library: Visual Studio 1998 Release */

void __cdecl _exit(int _Code)

{
  doexit(_Code,0,0);
  return;
}


