
/* ==== __setargv @ 100028f0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 100028f0-1000298a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100059f8,0x104);
  _DAT_100051e8 = &DAT_100059f8;
  pbVar2 = &DAT_100059f8;
  if (*DAT_10006c24 != 0) {
    pbVar2 = DAT_10006c24;
  }
  FUN_10002990(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_10003280(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10002990(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100051d0 = puVar1;
  _DAT_100051cc = local_8 + -1;
  return local_8 + -1;
}


