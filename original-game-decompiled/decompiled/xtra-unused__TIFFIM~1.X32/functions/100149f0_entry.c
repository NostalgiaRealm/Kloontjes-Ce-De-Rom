
/* ==== entry @ 100149f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100149f0-10014ab9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10030bf0 = DAT_10030bf0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10030bf0 < 1) {
      return 0;
    }
    DAT_10030bf0 = DAT_10030bf0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10033d84 != (code *)0x0) {
      iVar2 = (*DAT_10033d84)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100148a0(param_1,param_2);
      goto LAB_10014a65;
    }
LAB_10014a73:
    if (iVar1 != 0) goto LAB_10014a86;
  }
  else {
LAB_10014a65:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10004190(param_1);
      goto LAB_10014a73;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10016f60();
  }
LAB_10014a86:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100148a0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10033d84 != (code *)0x0)) {
      iVar1 = (*DAT_10033d84)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


