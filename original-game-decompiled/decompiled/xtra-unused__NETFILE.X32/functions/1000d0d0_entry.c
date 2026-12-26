
/* ==== entry @ 1000d0d0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000d0d0-1000d199
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1001ad60 = DAT_1001ad60 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001ad60 < 1) {
      return 0;
    }
    DAT_1001ad60 = DAT_1001ad60 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001e4a8 != (code *)0x0) {
      iVar2 = (*DAT_1001e4a8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000cf80(param_1,param_2);
      goto LAB_1000d145;
    }
LAB_1000d153:
    if (iVar1 != 0) goto LAB_1000d166;
  }
  else {
LAB_1000d145:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_1000bbe0(param_1);
      goto LAB_1000d153;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_1000e7f0();
  }
LAB_1000d166:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000cf80(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001e4a8 != (code *)0x0)) {
      iVar1 = (*DAT_1001e4a8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


