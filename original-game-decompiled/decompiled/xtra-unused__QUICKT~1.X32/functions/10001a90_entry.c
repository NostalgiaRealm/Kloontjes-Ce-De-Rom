
/* ==== entry @ 10001a90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10001a90-10001b59
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100050e0 = DAT_100050e0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100050e0 < 1) {
      return 0;
    }
    DAT_100050e0 = DAT_100050e0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10006c28 != (code *)0x0) {
      iVar2 = (*DAT_10006c28)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10001940(param_1,param_2);
      goto LAB_10001b05;
    }
LAB_10001b13:
    if (iVar1 != 0) goto LAB_10001b26;
  }
  else {
LAB_10001b05:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_10001b13;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10002100();
  }
LAB_10001b26:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10001940(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10006c28 != (code *)0x0)) {
      iVar1 = (*DAT_10006c28)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


