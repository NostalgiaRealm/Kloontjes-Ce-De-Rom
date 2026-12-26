
/* ==== __mtterm @ 10010650 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10010650-10010670
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10025300 != 0xffffffff) {
    TlsFree(DAT_10025300);
    DAT_10025300 = 0xffffffff;
  }
  return;
}


