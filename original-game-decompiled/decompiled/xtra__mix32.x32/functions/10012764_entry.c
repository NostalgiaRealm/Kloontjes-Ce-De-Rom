
/* ==== entry @ 10012764 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10012764-10012830
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1001c558 = DAT_1001c558 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1001c558 < 1) {
      return 0;
    }
    DAT_1001c558 = DAT_1001c558 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001a4a4 != (code *)0x0) {
      iVar2 = (*DAT_1001a4a4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1001268c(param_1,param_2);
      goto LAB_100127b0;
    }
LAB_100127c2:
    if (iVar1 != 0) goto LAB_100127d5;
  }
  else {
LAB_100127b0:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_100087a0(param_1);
      goto LAB_100127c2;
    }
  }
  if (param_2 == 1) {
    FUN_10014a37();
    FUN_10013ae8();
  }
LAB_100127d5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1001268c(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001a4a4 != (code *)0x0)) {
      iVar1 = (*DAT_1001a4a4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


