
/* ==== __mtterm @ 1000cfd0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000cfd0-1000cff0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10019560 != 0xffffffff) {
    TlsFree(DAT_10019560);
    DAT_10019560 = 0xffffffff;
  }
  return;
}


