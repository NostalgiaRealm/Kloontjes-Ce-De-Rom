
/* ==== entry @ 100141dc ==== 
 * signature: int __stdcall entry(HINSTANCE param_1, int param_2, undefined4 param_3)
 * body: 100141dc-100142a8
 */

int entry(HINSTANCE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10035028 = DAT_10035028 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10035028 < 1) {
      return 0;
    }
    DAT_10035028 = DAT_10035028 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (PTR_FUN_10034e38 != (undefined *)0x0) {
      iVar2 = (*(code *)PTR_FUN_10034e38)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10014104(param_1,param_2);
      goto LAB_10014228;
    }
LAB_1001423a:
    if (iVar1 != 0) goto LAB_1001424d;
  }
  else {
LAB_10014228:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10020761(param_1,param_2);
      goto LAB_1001423a;
    }
  }
  if (param_2 == 1) {
    FUN_10015b12();
    FUN_1001703a();
  }
LAB_1001424d:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10014104(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (PTR_FUN_10034e38 != (undefined *)0x0)) {
      iVar1 = (*(code *)PTR_FUN_10034e38)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


