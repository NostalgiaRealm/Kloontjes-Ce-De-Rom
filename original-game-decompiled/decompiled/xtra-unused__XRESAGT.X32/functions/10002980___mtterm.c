
/* ==== __mtterm @ 10002980 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10002980-100029a0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10006324 != 0xffffffff) {
    TlsFree(DAT_10006324);
    DAT_10006324 = 0xffffffff;
  }
  return;
}


