
/* ==== FUN_10033f20 @ 10033f20 ==== 
 * signature: undefined4 __cdecl FUN_10033f20(undefined4 param_1)
 * body: 10033f20-10033fab
 */

undefined4 __cdecl FUN_10033f20(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_100331a0();
  uVar1 = FUN_10035b10(DAT_100449d8);
  if (uVar1 < (uint)((int)DAT_100449d4 + (4 - (int)DAT_100449d8))) {
    iVar2 = FUN_10035b10(DAT_100449d8);
    pvVar3 = FUN_10035aa0(DAT_100449d8,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_100331b0();
      return 0;
    }
    DAT_100449d4 = (undefined4 *)
                   (((int)DAT_100449d4 - (int)DAT_100449d8 & 0xfffffffcU) + (int)pvVar3);
    DAT_100449d8 = pvVar3;
  }
  *DAT_100449d4 = param_1;
  DAT_100449d4 = DAT_100449d4 + 1;
  FUN_100331b0();
  return param_1;
}


