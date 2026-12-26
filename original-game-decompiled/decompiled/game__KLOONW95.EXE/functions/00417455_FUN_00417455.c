
/* ==== FUN_00417455 @ 00417455 ==== 
 * signature: undefined4 __stdcall FUN_00417455(undefined4 * param_1, undefined4 * param_2, char param_3)
 * body: 00417455-004174c7
 */

undefined4 FUN_00417455(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  int *piVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  short sVar5;
  
  sVar5 = 0;
  piVar1 = (int *)FUN_0041701e(*param_1);
  if (piVar1 == (int *)0x0) {
    sVar5 = -1;
    uVar3 = 0;
  }
  else {
    sVar2 = FUN_00415007(piVar1,0xf,param_2,0x10);
    uVar3 = 0;
    if (sVar2 != 0) {
      uVar3 = FUN_00417589(param_2);
      if ((char)uVar3 == '\0') goto LAB_004174b2;
    }
    if (param_3 == '\0') {
      sVar5 = -1;
    }
    else {
      FUN_004175a0(param_2);
      uVar3 = FUN_00415053(piVar1,0xf,param_2,0x10);
    }
  }
LAB_004174b2:
  uVar4 = (undefined2)((uint)uVar3 >> 0x10);
  if (sVar5 != 0) {
    FUN_004175b7(param_2);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,sVar5);
}


