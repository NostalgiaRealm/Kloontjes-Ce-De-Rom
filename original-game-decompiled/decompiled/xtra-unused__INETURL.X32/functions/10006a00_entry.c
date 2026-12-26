
/* ==== entry @ 10006a00 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006a00-10006ac9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10010760 = DAT_10010760 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10010760 < 1) {
      return 0;
    }
    DAT_10010760 = DAT_10010760 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100130c0 != (code *)0x0) {
      iVar2 = (*DAT_100130c0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100068b0(param_1,param_2);
      goto LAB_10006a75;
    }
LAB_10006a83:
    if (iVar1 != 0) goto LAB_10006a96;
  }
  else {
LAB_10006a75:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100037f0(param_1);
      goto LAB_10006a83;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10008df0();
  }
LAB_10006a96:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100068b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100130c0 != (code *)0x0)) {
      iVar1 = (*DAT_100130c0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


