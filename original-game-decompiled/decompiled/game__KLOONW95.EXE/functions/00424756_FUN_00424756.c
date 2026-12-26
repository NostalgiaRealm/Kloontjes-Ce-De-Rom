
/* ==== FUN_00424756 @ 00424756 ==== 
 * signature: undefined __stdcall FUN_00424756(undefined4 * param_1)
 * body: 00424756-0042477b
 */

void FUN_00424756(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 3) = 0xc;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *param_1 = 0x66726565;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  return;
}


