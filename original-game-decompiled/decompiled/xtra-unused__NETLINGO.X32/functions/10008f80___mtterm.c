
/* ==== __mtterm @ 10008f80 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008f80-10008fa0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100162cc != 0xffffffff) {
    TlsFree(DAT_100162cc);
    DAT_100162cc = 0xffffffff;
  }
  return;
}


