
/* ==== __setargv @ 1000e6d0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000e6d0-1000e76a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001a8e0,0x104);
  _DAT_10018f68 = &DAT_1001a8e0;
  pbVar2 = &DAT_1001a8e0;
  if (*DAT_1001bbd0 != 0) {
    pbVar2 = DAT_1001bbd0;
  }
  FUN_1000e770(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000f140(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000e770(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10018f50 = puVar1;
  _DAT_10018f4c = local_8 + -1;
  return local_8 + -1;
}


