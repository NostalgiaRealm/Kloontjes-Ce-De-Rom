
/* ==== entry @ 1000ebf0 ==== 
 * signature: int __stdcall entry(int param_1, int param_2, undefined4 param_3)
 * body: 1000ebf0-1000ecb9
 */

int entry(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10024d58 = DAT_10024d58 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10024d58 < 1) {
      return 0;
    }
    DAT_10024d58 = DAT_10024d58 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10029bb4 != (code *)0x0) {
      iVar2 = (*DAT_10029bb4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000eaa0(param_1,param_2);
      goto LAB_1000ec65;
    }
LAB_1000ec73:
    if (iVar1 != 0) goto LAB_1000ec86;
  }
  else {
LAB_1000ec65:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000db0d(param_1,param_2);
      goto LAB_1000ec73;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100108c0();
  }
LAB_1000ec86:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000eaa0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10029bb4 != (code *)0x0)) {
      iVar1 = (*DAT_10029bb4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


