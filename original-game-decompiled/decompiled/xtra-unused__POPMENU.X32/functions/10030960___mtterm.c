
/* ==== __mtterm @ 10030960 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10030960-10030980
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10042014 != 0xffffffff) {
    TlsFree(DAT_10042014);
    DAT_10042014 = 0xffffffff;
  }
  return;
}


