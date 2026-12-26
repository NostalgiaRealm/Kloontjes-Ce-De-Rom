
/* ==== entry @ 100024d0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100024d0-1000259d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10006170 = DAT_10006170 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10006170 < 1) {
      return 0;
    }
    DAT_10006170 = DAT_10006170 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008274 != (code *)0x0) {
      iVar2 = (*DAT_10008274)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002380(param_1,param_2);
      goto LAB_10002549;
    }
LAB_10002557:
    if (iVar1 != 0) goto LAB_1000256a;
  }
  else {
LAB_10002549:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_10002557;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10002b10();
  }
LAB_1000256a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002380(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008274 != (code *)0x0)) {
      iVar1 = (*DAT_10008274)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


