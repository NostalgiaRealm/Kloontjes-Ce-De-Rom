
/* ==== __mtterm @ 10006a80 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10006a80-10006aa0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1001a010 != 0xffffffff) {
    TlsFree(DAT_1001a010);
    DAT_1001a010 = 0xffffffff;
  }
  return;
}


