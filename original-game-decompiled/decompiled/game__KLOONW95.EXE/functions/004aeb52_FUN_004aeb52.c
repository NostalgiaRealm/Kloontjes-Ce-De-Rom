
/* ==== FUN_004aeb52 @ 004aeb52 ==== 
 * signature: undefined4 __stdcall FUN_004aeb52(int param_1, undefined4 param_2)
 * body: 004aeb52-004aeb64
 */

undefined4 FUN_004aeb52(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = param_2;
  return 0;
}


