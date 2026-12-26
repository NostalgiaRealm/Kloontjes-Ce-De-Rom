
/* ==== __mtterm @ 10034490 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10034490-100344b0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10043770 != 0xffffffff) {
    TlsFree(DAT_10043770);
    DAT_10043770 = 0xffffffff;
  }
  return;
}


