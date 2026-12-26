
/* ==== FUN_004bce15 @ 004bce15 ==== 
 * signature: undefined __stdcall FUN_004bce15(undefined4 * param_1, int param_2)
 * body: 004bce15-004bce3d
 */

void FUN_004bce15(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  if (*(short *)(param_1 + 2) < 0) {
    **(undefined4 **)param_1[1] = uVar1;
  }
  else {
    param_1[1] = uVar1;
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 2) = uVar1;
    }
  }
  return;
}


