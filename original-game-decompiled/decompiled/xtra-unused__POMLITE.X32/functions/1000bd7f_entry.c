
/* ==== entry @ 1000bd7f ==== 
 * signature: int __stdcall entry(HINSTANCE param_1, int param_2, undefined4 param_3)
 * body: 1000bd7f-1000be4b
 */

int entry(HINSTANCE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_1002ac70 = DAT_1002ac70 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1002ac70 < 1) {
      return 0;
    }
    DAT_1002ac70 = DAT_1002ac70 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (PTR_FUN_1002aa58 != (undefined *)0x0) {
      iVar2 = (*(code *)PTR_FUN_1002aa58)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bca7(param_1,param_2);
      goto LAB_1000bdcb;
    }
LAB_1000bddd:
    if (iVar1 != 0) goto LAB_1000bdf0;
  }
  else {
LAB_1000bdcb:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10016cff(param_1,param_2);
      goto LAB_1000bddd;
    }
  }
  if (param_2 == 1) {
    FUN_1000d6b3();
    FUN_1000e1aa();
  }
LAB_1000bdf0:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bca7(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (PTR_FUN_1002aa58 != (undefined *)0x0)) {
      iVar1 = (*(code *)PTR_FUN_1002aa58)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


