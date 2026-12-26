
/* ==== __fpreset @ 00511e50 ==== 
 * signature: void __cdecl __fpreset(void)
 * body: 00511e50-00511e7f
 * note: Library Function - Single Match  __fpreset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpreset
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpreset(void)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = DAT_0052c598;
  __setdefaultprecision();
  if ((iVar2 != 0) && (puVar1 = *(uint **)(iVar2 + 4), (*puVar1 & 0x10008) != 0)) {
    puVar1[8] = 0;
    puVar1[9] = 0xffff;
  }
  return;
}


