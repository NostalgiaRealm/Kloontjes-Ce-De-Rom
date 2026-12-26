
/* ==== FUN_100171e5 @ 100171e5 ==== 
 * signature: undefined __stdcall FUN_100171e5(void)
 * body: 100171e5-1001727a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100171e5(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1002c478,0x104);
  _DAT_10035b60 = &DAT_1002c478;
  pbVar2 = &DAT_1002c478;
  if (*DAT_1002d918 != 0) {
    pbVar2 = DAT_1002d918;
  }
  FUN_1001727b(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_100146ab(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100142a9(8);
  }
  FUN_1001727b(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10035b48 = puVar1;
  _DAT_10035b44 = local_8 + -1;
  return;
}


