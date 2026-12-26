
/* ==== FUN_0050c550 @ 0050c550 ==== 
 * signature: undefined2 __fastcall FUN_0050c550(int param_1, byte param_2)
 * body: 0050c550-0050c56d
 */

undefined2 __fastcall FUN_0050c550(int param_1,byte param_2)

{
  *(code **)(param_1 + 8) = FUN_0050c5d0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(byte *)(param_1 + 0x15) = param_2 & 2;
  return 0;
}


