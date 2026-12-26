
/* ==== ___tzset @ 1000b9e0 ==== 
 * signature: void __cdecl ___tzset(void)
 * body: 1000b9e0-1000ba11
 * note: Library Function - Single Match  ___tzset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 1998 Release */

void __cdecl ___tzset(void)

{
  if (DAT_1001713c == 0) {
    __lock(0xb);
    if (DAT_1001713c == 0) {
      FUN_1000ba40();
      DAT_1001713c = DAT_1001713c + 1;
    }
    FUN_10008440(0xb);
  }
  return;
}


