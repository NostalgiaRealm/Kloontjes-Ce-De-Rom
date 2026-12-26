
/* ==== entry @ 1002fb00 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1002fb00-1002fbcd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10041f1c = DAT_10041f1c + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10041f1c < 1) {
      return 0;
    }
    DAT_10041f1c = DAT_10041f1c + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100449e0 != (code *)0x0) {
      iVar2 = (*DAT_100449e0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1002f9b0(param_1,param_2);
      goto LAB_1002fb79;
    }
LAB_1002fb87:
    if (iVar1 != 0) goto LAB_1002fb9a;
  }
  else {
LAB_1002fb79:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10015b00(param_1);
      goto LAB_1002fb87;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10033200();
  }
LAB_1002fb9a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1002f9b0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100449e0 != (code *)0x0)) {
      iVar1 = (*DAT_100449e0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


