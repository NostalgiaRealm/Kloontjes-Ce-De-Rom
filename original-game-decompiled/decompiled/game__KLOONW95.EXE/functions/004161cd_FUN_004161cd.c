
/* ==== FUN_004161cd @ 004161cd ==== 
 * signature: undefined4 __stdcall FUN_004161cd(undefined4 * param_1, short param_2, undefined2 param_3)
 * body: 004161cd-00416211
 */

undefined4 FUN_004161cd(undefined4 *param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(short *)(param_2 * 0x18 + 8 + *(int *)*param_1) * 0x168 + -0x154 + *DAT_0052a134;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined2 *)(iVar1 + 0x162) = param_3;
  }
  return uVar2;
}


