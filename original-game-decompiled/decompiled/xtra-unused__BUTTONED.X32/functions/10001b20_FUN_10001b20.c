
/* ==== FUN_10001b20 @ 10001b20 ==== 
 * signature: short __fastcall FUN_10001b20(int param_1)
 * body: 10001b20-10001b33
 */

short __fastcall FUN_10001b20(int param_1)

{
  if (*(short *)(param_1 + 0x1c) == 0x18) {
    return 0x20;
  }
  return *(short *)(param_1 + 0x1c);
}


