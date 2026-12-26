
/* ==== __setargv @ 1002b260 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1002b260-1002b2fa
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10037738,0x104);
  _DAT_10035fa4 = &DAT_10037738;
  pbVar2 = &DAT_10037738;
  if (*DAT_10038bd4 != 0) {
    pbVar2 = DAT_10038bd4;
  }
  FUN_1002b300(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100262a0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1002b300(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10035f8c = puVar1;
  _DAT_10035f88 = local_8 + -1;
  return local_8 + -1;
}


