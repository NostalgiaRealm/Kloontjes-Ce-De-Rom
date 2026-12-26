
/* ==== FUN_10007210 @ 10007210 ==== 
 * signature: undefined __fastcall FUN_10007210(undefined4 * param_1)
 * body: 10007210-10007226
 */

void __fastcall FUN_10007210(undefined4 *param_1)

{
  DestroyWindow((HWND)*param_1);
  *(undefined4 *)(param_1[2] + 0x3c) = param_1[0xd];
  return;
}


