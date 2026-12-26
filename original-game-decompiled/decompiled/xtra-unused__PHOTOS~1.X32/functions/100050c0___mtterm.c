
/* ==== __mtterm @ 100050c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100050c0-100050e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000e1f0 != 0xffffffff) {
    TlsFree(DAT_1000e1f0);
    DAT_1000e1f0 = 0xffffffff;
  }
  return;
}


