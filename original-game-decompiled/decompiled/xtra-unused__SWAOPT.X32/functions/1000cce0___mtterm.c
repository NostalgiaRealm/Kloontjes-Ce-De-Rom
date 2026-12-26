
/* ==== __mtterm @ 1000cce0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000cce0-1000cd00
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10018f10 != 0xffffffff) {
    TlsFree(DAT_10018f10);
    DAT_10018f10 = 0xffffffff;
  }
  return;
}


