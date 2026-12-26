
/* ==== entry @ 10025549 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10025549-10025610
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1008cd7c = DAT_1008cd7c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1008cd7c < 1) {
      return 0;
    }
    DAT_1008cd7c = DAT_1008cd7c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10075c64 != (code *)0x0) {
      iVar2 = (*DAT_10075c64)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10025472(param_1,param_2);
      goto LAB_10025595;
    }
LAB_100255a7:
    if (iVar1 != 0) goto LAB_100255b5;
  }
  else {
LAB_10025595:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_10003590(param_1);
      goto LAB_100255a7;
    }
  }
  if (param_2 == 1) {
    FUN_100263aa();
  }
LAB_100255b5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10025472(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10075c64 != (code *)0x0)) {
      iVar1 = (*DAT_10075c64)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


