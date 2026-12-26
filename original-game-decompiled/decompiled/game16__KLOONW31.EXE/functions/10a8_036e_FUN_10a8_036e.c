
/* ==== FUN_10a8_036e @ 10a8:036e ==== 
 * signature: undefined4 __stdcall16far FUN_10a8_036e(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 10a8:036e-10a8:03bc;10a8:03be-10a8:03c6
 */

undefined4 __stdcall16far FUN_10a8_036e(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 in_DX;
  undefined4 uVar3;
  
  iVar2 = *(int *)((int)*param_2 + 0x3c);
  if ((int)param_1 < iVar2) {
    if (DAT_1628_0634 != 0) {
      uVar1 = FUN_11e0_0498(param_1,param_2,param_3);
      uVar3 = FUN_12e8_0000(uVar1,param_1,(int)param_1 >> 0xf,
                            *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e));
      return uVar3;
    }
    iVar2 = param_1 + 1;
  }
  return CONCAT22(in_DX,iVar2);
}


