
/* ==== entry @ 10026820 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10026820-100268e9
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10035800 = DAT_10035800 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10035800 < 1) {
      return 0;
    }
    DAT_10035800 = DAT_10035800 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10038bd8 != (code *)0x0) {
      iVar2 = (*DAT_10038bd8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100266d0(param_1,param_2);
      goto LAB_10026895;
    }
LAB_100268a3:
    if (iVar1 != 0) goto LAB_100268b6;
  }
  else {
LAB_10026895:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10017710(param_1);
      goto LAB_100268a3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_1002a960();
  }
LAB_100268b6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100266d0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10038bd8 != (code *)0x0)) {
      iVar1 = (*DAT_10038bd8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


