
/* ==== FUN_10007480 @ 10007480 ==== 
 * signature: undefined4 __cdecl FUN_10007480(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007480-100074f8
 */

undefined4 __cdecl FUN_10007480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  uVar1 = FUN_100077a0(DAT_100098bc);
  if (uVar1 < (uint)((int)DAT_100098b8 + (4 - (int)DAT_100098bc))) {
    iVar2 = FUN_100077a0(DAT_100098bc);
    pvVar3 = FUN_10007730(DAT_100098bc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    DAT_100098b8 = (undefined4 *)
                   (((int)DAT_100098b8 - (int)DAT_100098bc & 0xfffffffcU) + (int)pvVar3);
    DAT_100098bc = pvVar3;
  }
  *DAT_100098b8 = param_3;
  DAT_100098b8 = DAT_100098b8 + 1;
  return param_3;
}


