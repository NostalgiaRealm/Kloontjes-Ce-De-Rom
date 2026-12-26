
/* ==== __setargv @ 00518a70 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 00518a70-00518b0a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  ushort *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_005363b0,0x104);
  _DAT_0052bb78 = &DAT_005363b0;
  pbVar2 = &DAT_005363b0;
  if (*DAT_00538564 != 0) {
    pbVar2 = DAT_00538564;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = FUN_0050d300(local_8 * 4 + local_4);
  if (puVar1 == (ushort *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,(undefined4 *)puVar1,(byte *)(puVar1 + local_8 * 2),&local_8,&local_4);
  _DAT_0052bb60 = puVar1;
  _DAT_0052bb5c = local_8 + -1;
  return local_8 + -1;
}


