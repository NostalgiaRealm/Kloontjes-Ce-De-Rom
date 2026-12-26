
/* ==== __setargv @ 10007cf0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10007cf0-10007d8a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10011258,0x104);
  _DAT_1000f928 = &DAT_10011258;
  pbVar2 = &DAT_10011258;
  if (*DAT_10012550 != 0) {
    pbVar2 = DAT_10012550;
  }
  FUN_10007d90(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10009970(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10007d90(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000f910 = puVar1;
  _DAT_1000f90c = local_8 + -1;
  return local_8 + -1;
}


