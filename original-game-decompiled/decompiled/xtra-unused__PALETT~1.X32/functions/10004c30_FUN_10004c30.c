
/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined4 __cdecl FUN_10004c30(undefined4 param_1, undefined4 param_2)
 * body: 10004c30-10004cbb
 */

undefined4 __cdecl FUN_10004c30(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_10003540();
  uVar1 = FUN_10005180(DAT_10008c4c);
  if (uVar1 < (uint)((int)DAT_10008c48 + (4 - (int)DAT_10008c4c))) {
    iVar2 = FUN_10005180(DAT_10008c4c);
    pvVar3 = FUN_10005110(DAT_10008c4c,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_10003550();
      return 0;
    }
    DAT_10008c48 = (undefined4 *)
                   (((int)DAT_10008c48 - (int)DAT_10008c4c & 0xfffffffcU) + (int)pvVar3);
    DAT_10008c4c = pvVar3;
  }
  *DAT_10008c48 = param_2;
  DAT_10008c48 = DAT_10008c48 + 1;
  FUN_10003550();
  return param_2;
}


