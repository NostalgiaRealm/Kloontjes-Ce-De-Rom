
/* ==== entry @ 10006f90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006f90-10007059
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100143c0 = DAT_100143c0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100143c0 < 1) {
      return 0;
    }
    DAT_100143c0 = DAT_100143c0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10021c84 != (code *)0x0) {
      iVar2 = (*DAT_10021c84)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10006e40(param_1,param_2);
      goto LAB_10007005;
    }
LAB_10007013:
    if (iVar1 != 0) goto LAB_10007026;
  }
  else {
LAB_10007005:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000178e(param_1);
      goto LAB_10007013;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10007eb0();
  }
LAB_10007026:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10006e40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10021c84 != (code *)0x0)) {
      iVar1 = (*DAT_10021c84)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


