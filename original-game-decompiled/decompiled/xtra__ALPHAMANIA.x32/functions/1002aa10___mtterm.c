
/* ==== __mtterm @ 1002aa10 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1002aa10-1002aa30
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10035cf8 != 0xffffffff) {
    TlsFree(DAT_10035cf8);
    DAT_10035cf8 = 0xffffffff;
  }
  return;
}


