
/* ==== FUN_10027c59 @ 10027c59 ==== 
 * signature: undefined __stdcall FUN_10027c59(void)
 * body: 10027c59-10027cee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10027c59(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_100354d8,0x104);
  _DAT_1008cd44 = &DAT_100354d8;
  pbVar2 = &DAT_100354d8;
  if (*DAT_10075c60 != 0) {
    pbVar2 = DAT_10075c60;
  }
  FUN_10027d14(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_10024c00(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10025643(8);
  }
  FUN_10027d14(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1008cd2c = puVar1;
  _DAT_1008cd28 = local_8 + -1;
  return;
}


