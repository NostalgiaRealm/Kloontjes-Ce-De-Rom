
/* ==== entry @ 100083f0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 100083f0-100084bd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10014290 = DAT_10014290 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10014290 < 1) {
      return 0;
    }
    DAT_10014290 = DAT_10014290 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10016d54 != (code *)0x0) {
      iVar2 = (*DAT_10016d54)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100082a0(param_1,param_2);
      goto LAB_10008469;
    }
LAB_10008477:
    if (iVar1 != 0) goto LAB_1000848a;
  }
  else {
LAB_10008469:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_10001220(param_1);
      goto LAB_10008477;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10008ff0();
  }
LAB_1000848a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100082a0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10016d54 != (code *)0x0)) {
      iVar1 = (*DAT_10016d54)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


