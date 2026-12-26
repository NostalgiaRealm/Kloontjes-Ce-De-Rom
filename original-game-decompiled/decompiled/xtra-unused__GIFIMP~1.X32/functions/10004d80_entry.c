
/* ==== entry @ 10004d80 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10004d80-10004e48
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000f3d0 = DAT_1000f3d0 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000f3d0 < 1) {
      return 0;
    }
    DAT_1000f3d0 = DAT_1000f3d0 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10011480 != (code *)0x0) {
      iVar2 = (*DAT_10011480)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10004c60(param_1,param_2);
      goto LAB_10004df9;
    }
LAB_10004e07:
    if (iVar1 != 0) goto LAB_10004e15;
  }
  else {
LAB_10004df9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000191a(param_1);
      goto LAB_10004e07;
    }
  }
  if (param_2 == 1) {
    FUN_10006180();
  }
LAB_10004e15:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10004c60(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10011480 != (code *)0x0)) {
      iVar1 = (*DAT_10011480)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


