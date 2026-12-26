
/* ==== FUN_004e60e0 @ 004e60e0 ==== 
 * signature: undefined __stdcall FUN_004e60e0(int * param_1, undefined4 param_2)
 * body: 004e60e0-004e60f6
 */

void FUN_004e60e0(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    *(undefined4 *)(*param_1 + 0x5f7e) = param_2;
  }
  return;
}


