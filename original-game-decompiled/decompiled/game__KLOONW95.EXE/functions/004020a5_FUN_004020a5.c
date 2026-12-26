
/* ==== FUN_004020a5 @ 004020a5 ==== 
 * signature: undefined __stdcall FUN_004020a5(undefined4 * param_1)
 * body: 004020a5-004020e0
 */

void FUN_004020a5(undefined4 *param_1)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (*(short *)*piVar1 == 0) {
      FUN_00443a7e(piVar1);
    }
    else if (*(short *)*piVar1 == 1) {
      FUN_00441c67(piVar1);
    }
    FUN_004bee62();
  }
  FUN_00434ed7(param_1);
  return;
}


