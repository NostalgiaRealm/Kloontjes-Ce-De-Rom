
/* ==== FUN_1000d1a0 @ 1000d1a0 ==== 
 * signature: undefined __fastcall FUN_1000d1a0(undefined4 * param_1)
 * body: 1000d1a0-1000d1b6
 */

void __fastcall FUN_1000d1a0(undefined4 *param_1)

{
  DestroyWindow((HWND)*param_1);
  *(undefined4 *)(param_1[2] + 0x3c) = param_1[0xd];
  return;
}


