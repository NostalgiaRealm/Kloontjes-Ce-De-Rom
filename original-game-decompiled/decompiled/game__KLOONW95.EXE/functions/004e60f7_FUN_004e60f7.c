
/* ==== FUN_004e60f7 @ 004e60f7 ==== 
 * signature: undefined __stdcall FUN_004e60f7(int * param_1)
 * body: 004e60f7-004e6122
 */

void FUN_004e60f7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x5f8e);
    *(undefined4 *)(*param_1 + 0x5f8e) = 1;
    FUN_004e61d9(param_1);
    *(undefined4 *)(*param_1 + 0x5f8e) = uVar1;
  }
  return;
}


