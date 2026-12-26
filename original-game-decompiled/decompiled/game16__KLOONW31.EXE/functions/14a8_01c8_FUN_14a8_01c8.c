
/* ==== FUN_14a8_01c8 @ 14a8:01c8 ==== 
 * signature: undefined __stdcall16far FUN_14a8_01c8(int param_1, undefined2 param_2)
 * body: 14a8:01c8-14a8:01ec;14a8:01ee-14a8:021c;14a8:021e-14a8:0243
 */

void __stdcall16far FUN_14a8_01c8(int param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  uint in_DX;
  int extraout_DX;
  uint uVar3;
  
  if (DAT_1628_2722 == '\0') {
    if ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_14a8_019c(CONCAT22(param_2,param_1));
    }
    if (iVar1 != 0) {
      uVar2 = FUN_1010_03a0();
      uVar3 = DAT_1628_26f6._2_2_ + (uint)(0xffc3 < (uint)DAT_1628_26f6);
      if ((uVar3 <= in_DX) && ((uVar3 < in_DX || ((uint)DAT_1628_26f6 + 0x3c < uVar2)))) {
        if (DAT_1628_26fa == '\0') {
          iVar1 = 0x11b;
        }
        else {
          iVar1 = 0x11a;
        }
        FUN_15d0_948c(iVar1);
        DAT_1628_26fa = DAT_1628_26fa == '\0';
        iVar1 = extraout_DX;
        DAT_1628_26f6._0_2_ = FUN_1010_03a0();
        DAT_1628_26f6._2_2_ = iVar1;
      }
    }
  }
  return;
}


