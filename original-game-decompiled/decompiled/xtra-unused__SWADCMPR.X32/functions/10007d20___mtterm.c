
/* ==== __mtterm @ 10007d20 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10007d20-10007d40
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100144fc != 0xffffffff) {
    TlsFree(DAT_100144fc);
    DAT_100144fc = 0xffffffff;
  }
  return;
}


