
/* ==== FUN_13c0_0ee4 @ 13c0:0ee4 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0ee4(byte param_1, undefined4 * param_2, undefined2 param_3)
 * body: 13c0:0ee4-13c0:0f16
 */

void __stdcall16far FUN_13c0_0ee4(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  if (*(int *)((int)*param_2 + 0x38) != 0) {
    FUN_15c0_ac74((uint)param_1);
  }
  *(byte *)((int)*param_2 + 0xd) = param_1;
  return;
}


