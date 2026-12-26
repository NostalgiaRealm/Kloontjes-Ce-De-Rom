
/* ==== FUN_15c8_b1e6 @ 15c8:b1e6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_b1e6(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:b1e6-15c8:b209
 */

void __stdcall16far FUN_15c8_b1e6(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
  FUN_1450_3038((int)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10),(undefined4 *)puVar1,
                (int)((ulong)puVar1 >> 0x10));
  return;
}


