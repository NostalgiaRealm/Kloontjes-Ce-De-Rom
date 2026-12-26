
/* ==== __mtterm @ 100032b0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 100032b0-100032d0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100071d0 != 0xffffffff) {
    TlsFree(DAT_100071d0);
    DAT_100071d0 = 0xffffffff;
  }
  return;
}


