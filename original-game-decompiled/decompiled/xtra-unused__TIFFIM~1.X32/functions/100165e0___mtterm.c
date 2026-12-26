
/* ==== __mtterm @ 100165e0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100165e0-10016600
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10030de0 != 0xffffffff) {
    TlsFree(DAT_10030de0);
    DAT_10030de0 = 0xffffffff;
  }
  return;
}


