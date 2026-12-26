
/* ==== __mtterm @ 10008e40 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008e40-10008e60
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10014608 != 0xffffffff) {
    TlsFree(DAT_10014608);
    DAT_10014608 = 0xffffffff;
  }
  return;
}


