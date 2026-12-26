
/* ==== FUN_1000e355 @ 1000e355 ==== 
 * signature: undefined __stdcall FUN_1000e355(void)
 * body: 1000e355-1000e3ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e355(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10023478,0x104);
  _DAT_1002b788 = &DAT_10023478;
  pbVar2 = &DAT_10023478;
  if (*DAT_10024918 != 0) {
    pbVar2 = DAT_10024918;
  }
  FUN_1000e3eb(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_1000c171(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1000be4c(8);
  }
  FUN_1000e3eb(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1002b770 = puVar1;
  _DAT_1002b76c = local_8 + -1;
  return;
}


