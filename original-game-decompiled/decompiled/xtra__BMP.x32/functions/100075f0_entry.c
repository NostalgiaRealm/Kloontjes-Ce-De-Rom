
/* ==== entry @ 100075f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100075f0-100076b8
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000b1dc = DAT_1000b1dc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000b1dc < 1) {
      return 0;
    }
    DAT_1000b1dc = DAT_1000b1dc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1000b8a8 != (code *)0x0) {
      iVar2 = (*DAT_1000b8a8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100074d0(param_1,param_2);
      goto LAB_10007669;
    }
LAB_10007677:
    if (iVar1 != 0) goto LAB_10007685;
  }
  else {
LAB_10007669:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10003e80(param_1);
      goto LAB_10007677;
    }
  }
  if (param_2 == 1) {
    FUN_100084a0();
  }
LAB_10007685:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100074d0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1000b8a8 != (code *)0x0)) {
      iVar1 = (*DAT_1000b8a8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


