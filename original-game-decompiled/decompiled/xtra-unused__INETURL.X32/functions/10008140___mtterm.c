
/* ==== __mtterm @ 10008140 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008140-10008160
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10010840 != 0xffffffff) {
    TlsFree(DAT_10010840);
    DAT_10010840 = 0xffffffff;
  }
  return;
}


