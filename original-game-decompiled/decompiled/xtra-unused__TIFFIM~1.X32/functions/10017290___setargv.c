
/* ==== __setargv @ 10017290 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10017290-1001732a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10032a90,0x104);
  _DAT_10030f80 = &DAT_10032a90;
  pbVar2 = &DAT_10032a90;
  if (*DAT_10033d80 != 0) {
    pbVar2 = DAT_10033d80;
  }
  FUN_10017330(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1001a720(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10017330(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10030f68 = puVar1;
  _DAT_10030f64 = local_8 + -1;
  return local_8 + -1;
}


