
/* ==== __setargv @ 100081e0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100081e0-1000827a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10019460,0x104);
  _DAT_100144e8 = &DAT_10019460;
  pbVar2 = &DAT_10019460;
  if (*DAT_10021c80 != 0) {
    pbVar2 = DAT_10021c80;
  }
  FUN_10008280(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10009cc0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10008280(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100144d0 = puVar1;
  _DAT_100144cc = local_8 + -1;
  return local_8 + -1;
}


