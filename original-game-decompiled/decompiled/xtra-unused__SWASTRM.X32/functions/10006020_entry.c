
/* ==== entry @ 10006020 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10006020-100060e9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1000f800 = DAT_1000f800 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1000f800 < 1) {
      return 0;
    }
    DAT_1000f800 = DAT_1000f800 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10012554 != (code *)0x0) {
      iVar2 = (*DAT_10012554)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10005ed0(param_1,param_2);
      goto LAB_10006095;
    }
LAB_100060a3:
    if (iVar1 != 0) goto LAB_100060b6;
  }
  else {
LAB_10006095:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10005564(param_1);
      goto LAB_100060a3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_100079c0();
  }
LAB_100060b6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10005ed0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10012554 != (code *)0x0)) {
      iVar1 = (*DAT_10012554)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


