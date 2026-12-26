
/* ==== __mtterm @ 1000e640 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000e640-1000e660
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1001b390 != 0xffffffff) {
    TlsFree(DAT_1001b390);
    DAT_1001b390 = 0xffffffff;
  }
  return;
}


