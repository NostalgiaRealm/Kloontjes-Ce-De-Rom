
/* ==== __mtterm @ 100229c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100229c0-100229e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10030f20 != 0xffffffff) {
    TlsFree(DAT_10030f20);
    DAT_10030f20 = 0xffffffff;
  }
  return;
}


