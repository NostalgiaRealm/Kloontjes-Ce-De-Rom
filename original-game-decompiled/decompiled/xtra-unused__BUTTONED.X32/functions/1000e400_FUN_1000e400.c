
/* ==== FUN_1000e400 @ 1000e400 ==== 
 * signature: undefined4 __cdecl FUN_1000e400(undefined4 param_1)
 * body: 1000e400-1000e48b
 */

undefined4 __cdecl FUN_1000e400(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FUN_1000ee40();
  uVar1 = FUN_1000ee80(DAT_10029bac);
  if (uVar1 < (uint)((int)DAT_10029ba8 + (4 - (int)DAT_10029bac))) {
    iVar2 = FUN_1000ee80(DAT_10029bac);
    pvVar3 = FUN_1000f8b0(DAT_10029bac,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FUN_1000ee50();
      return 0;
    }
    DAT_10029ba8 = (undefined4 *)
                   (((int)DAT_10029ba8 - (int)DAT_10029bac & 0xfffffffcU) + (int)pvVar3);
    DAT_10029bac = pvVar3;
  }
  *DAT_10029ba8 = param_1;
  DAT_10029ba8 = DAT_10029ba8 + 1;
  FUN_1000ee50();
  return param_1;
}


