
/* ==== __mtterm @ 10007830 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10007830-10007850
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1000f93c != 0xffffffff) {
    TlsFree(DAT_1000f93c);
    DAT_1000f93c = 0xffffffff;
  }
  return;
}


