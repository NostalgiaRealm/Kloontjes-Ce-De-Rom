
/* ==== __mtterm @ 100065e0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100065e0-10006600
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000c210 != 0xffffffff) {
    TlsFree(DAT_1000c210);
    DAT_1000c210 = 0xffffffff;
  }
  return;
}


