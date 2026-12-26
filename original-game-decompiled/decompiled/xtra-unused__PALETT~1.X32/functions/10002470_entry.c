
/* ==== entry @ 10002470 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002470-10002539
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100070e4 = DAT_100070e4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100070e4 < 1) {
      return 0;
    }
    DAT_100070e4 = DAT_100070e4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008c58 != (code *)0x0) {
      iVar2 = (*DAT_10008c58)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002320(param_1,param_2);
      goto LAB_100024e5;
    }
LAB_100024f3:
    if (iVar1 != 0) goto LAB_10002506;
  }
  else {
LAB_100024e5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001000(param_1);
      goto LAB_100024f3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100035a0();
  }
LAB_10002506:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002320(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008c58 != (code *)0x0)) {
      iVar1 = (*DAT_10008c58)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


