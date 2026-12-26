
/* ==== entry @ 1000269c ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000269c-10002768
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000710c = DAT_1000710c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000710c < 1) {
      return 0;
    }
    DAT_1000710c = DAT_1000710c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100054f0 != (code *)0x0) {
      iVar2 = (*DAT_100054f0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000258e(param_1,param_2);
      goto LAB_100026e8;
    }
LAB_100026fa:
    if (iVar1 != 0) goto LAB_1000270d;
  }
  else {
LAB_100026e8:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_100011b0(param_1);
      goto LAB_100026fa;
    }
  }
  if (param_2 == 1) {
    FUN_100029b6();
    FUN_10002b5f();
  }
LAB_1000270d:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000258e(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100054f0 != (code *)0x0)) {
      iVar1 = (*DAT_100054f0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


