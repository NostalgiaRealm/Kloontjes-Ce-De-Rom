
/* ==== __mtterm @ 10001f70 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10001f70-10001f90
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100051fc != 0xffffffff) {
    TlsFree(DAT_100051fc);
    DAT_100051fc = 0xffffffff;
  }
  return;
}


