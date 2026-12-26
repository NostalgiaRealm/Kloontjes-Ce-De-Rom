
/* ==== __mtterm @ 100055c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100055c0-100055e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000f910 != 0xffffffff) {
    TlsFree(DAT_1000f910);
    DAT_1000f910 = 0xffffffff;
  }
  return;
}


