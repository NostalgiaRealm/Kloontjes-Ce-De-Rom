
/* ==== entry @ 10019650 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10019650-10019718
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1002b220 = DAT_1002b220 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1002b220 < 1) {
      return 0;
    }
    DAT_1002b220 = DAT_1002b220 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1002d1f4 != (code *)0x0) {
      iVar2 = (*DAT_1002d1f4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10019530(param_1,param_2);
      goto LAB_100196c9;
    }
LAB_100196d7:
    if (iVar1 != 0) goto LAB_100196e5;
  }
  else {
LAB_100196c9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10018660(param_1);
      goto LAB_100196d7;
    }
  }
  if (param_2 == 1) {
    FUN_1001bc50();
  }
LAB_100196e5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10019530(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1002d1f4 != (code *)0x0)) {
      iVar1 = (*DAT_1002d1f4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


