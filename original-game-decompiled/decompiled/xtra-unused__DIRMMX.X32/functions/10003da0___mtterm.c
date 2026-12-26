
/* ==== __mtterm @ 10003da0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10003da0-10003dc0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000ae3c != 0xffffffff) {
    TlsFree(DAT_1000ae3c);
    DAT_1000ae3c = 0xffffffff;
  }
  return;
}


