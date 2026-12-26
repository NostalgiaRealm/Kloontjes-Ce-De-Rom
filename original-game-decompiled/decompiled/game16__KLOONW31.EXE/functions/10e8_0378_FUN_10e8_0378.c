
/* ==== FUN_10e8_0378 @ 10e8:0378 ==== 
 * signature: undefined __stdcall16far FUN_10e8_0378(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10e8:0378-10e8:03b0;10e8:03b2-10e8:03c1
 */

void __stdcall16far FUN_10e8_0378(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  
  puVar1 = FUN_10e8_033c(param_2,param_3);
  if (puVar1 != (uint *)0x0) {
    *param_1 = 9;
    *(uint **)((undefined4 *)param_1 + 1) = (uint *)puVar1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 6) = (int)((ulong)puVar1 >> 0x10);
    return;
  }
  *param_1 = 4;
  return;
}


