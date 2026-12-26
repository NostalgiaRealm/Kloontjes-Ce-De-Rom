
/* ==== entry @ 1000bc80 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000bc80-1000bd49
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10018e20 = DAT_10018e20 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10018e20 < 1) {
      return 0;
    }
    DAT_10018e20 = DAT_10018e20 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001bbd4 != (code *)0x0) {
      iVar2 = (*DAT_1001bbd4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bb30(param_1,param_2);
      goto LAB_1000bcf5;
    }
LAB_1000bd03:
    if (iVar1 != 0) goto LAB_1000bd16;
  }
  else {
LAB_1000bcf5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10003723(param_1);
      goto LAB_1000bd03;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_1000e3a0();
  }
LAB_1000bd16:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bb30(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001bbd4 != (code *)0x0)) {
      iVar1 = (*DAT_1001bbd4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


