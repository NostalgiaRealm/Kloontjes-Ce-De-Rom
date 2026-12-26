
/* ==== entry @ 10033860 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10033860-10033929
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10043754 = DAT_10043754 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10043754 < 1) {
      return 0;
    }
    DAT_10043754 = DAT_10043754 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10046dc8 != (code *)0x0) {
      iVar2 = (*DAT_10046dc8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10033710(param_1,param_2);
      goto LAB_100338d5;
    }
LAB_100338e3:
    if (iVar1 != 0) goto LAB_100338f6;
  }
  else {
LAB_100338d5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1002c760(param_1);
      goto LAB_100338e3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10037420();
  }
LAB_100338f6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10033710(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10046dc8 != (code *)0x0)) {
      iVar1 = (*DAT_10046dc8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


