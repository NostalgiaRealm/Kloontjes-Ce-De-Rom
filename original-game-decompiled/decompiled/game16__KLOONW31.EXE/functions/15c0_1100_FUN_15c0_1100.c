
/* ==== FUN_15c0_1100 @ 15c0:1100 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1100(int param_1, undefined2 param_2)
 * body: 15c0:1100-15c0:113f
 */

void __stdcall16far FUN_15c0_1100(int param_1,undefined2 param_2)

{
  long lVar1;
  
  lVar1 = FUN_13d0_00b0((uint *)CONCAT22(*(undefined2 *)(param_1 + 6),
                                         (uint *)*(undefined2 *)(param_1 + 4)));
  *(undefined2 *)(param_1 + 0x1a) = (int)lVar1;
  *(undefined2 *)(param_1 + 0x1c) = (int)((ulong)lVar1 >> 0x10);
  return;
}


