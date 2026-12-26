
/* ==== __mtterm @ 1000ed00 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000ed00-1000ed20
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10019630 != 0xffffffff) {
    TlsFree(DAT_10019630);
    DAT_10019630 = 0xffffffff;
  }
  return;
}


