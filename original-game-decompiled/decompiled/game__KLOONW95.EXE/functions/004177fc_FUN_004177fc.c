
/* ==== FUN_004177fc @ 004177fc ==== 
 * signature: undefined __stdcall FUN_004177fc(undefined1 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint * param_5, undefined4 param_6)
 * body: 004177fc-00417861
 */

void FUN_004177fc(undefined1 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_00415b5f(param_2);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0041701e(param_2);
    *(undefined1 *)(iVar2 + 0xe) = param_1;
    FUN_00417704(param_2,(undefined2)param_3,param_4,param_6);
    piVar3 = (int *)FUN_0041701e(param_2);
    if (*(char *)((int)piVar3 + 0xe) != '\0') {
      FUN_004172e1(param_2,4);
      if (param_5 != (uint *)0x0) {
        FUN_00415085(piVar3,1,param_5);
        FUN_00502f5f(param_5);
      }
    }
  }
  return;
}


