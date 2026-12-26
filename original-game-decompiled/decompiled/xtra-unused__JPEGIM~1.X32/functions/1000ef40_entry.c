
/* ==== entry @ 1000ef40 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000ef40-1000f008
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100151e4 = DAT_100151e4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100151e4 < 1) {
      return 0;
    }
    DAT_100151e4 = DAT_100151e4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10015dd4 != (code *)0x0) {
      iVar2 = (*DAT_10015dd4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000ee20(param_1,param_2);
      goto LAB_1000efb9;
    }
LAB_1000efc7:
    if (iVar1 != 0) goto LAB_1000efd5;
  }
  else {
LAB_1000efb9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10002110(param_1);
      goto LAB_1000efc7;
    }
  }
  if (param_2 == 1) {
    FUN_1000f100();
  }
LAB_1000efd5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000ee20(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10015dd4 != (code *)0x0)) {
      iVar1 = (*DAT_10015dd4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


