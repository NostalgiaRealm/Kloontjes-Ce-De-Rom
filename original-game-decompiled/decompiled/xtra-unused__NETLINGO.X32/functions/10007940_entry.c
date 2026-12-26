
/* ==== entry @ 10007940 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10007940-10007a09
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10015e00 = DAT_10015e00 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10015e00 < 1) {
      return 0;
    }
    DAT_10015e00 = DAT_10015e00 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10019228 != (code *)0x0) {
      iVar2 = (*DAT_10019228)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100077f0(param_1,param_2);
      goto LAB_100079b5;
    }
LAB_100079c3:
    if (iVar1 != 0) goto LAB_100079d6;
  }
  else {
LAB_100079b5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_10001fe0(param_1);
      goto LAB_100079c3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10009130();
  }
LAB_100079d6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100077f0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10019228 != (code *)0x0)) {
      iVar1 = (*DAT_10019228)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


