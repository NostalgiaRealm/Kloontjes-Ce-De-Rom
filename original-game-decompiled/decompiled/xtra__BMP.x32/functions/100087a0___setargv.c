
/* ==== __setargv @ 100087a0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100087a0-1000883a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1000b680,0x104);
  _DAT_1000b248 = &DAT_1000b680;
  pbVar2 = &DAT_1000b680;
  if (*DAT_1000b8a4 != 0) {
    pbVar2 = DAT_1000b8a4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_100082d0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1000b230 = puVar1;
  _DAT_1000b22c = local_8 + -1;
  return local_8 + -1;
}


