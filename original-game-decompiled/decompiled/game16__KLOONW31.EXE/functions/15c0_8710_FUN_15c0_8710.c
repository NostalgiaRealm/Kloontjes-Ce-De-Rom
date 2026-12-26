
/* ==== FUN_15c0_8710 @ 15c0:8710 ==== 
 * signature: undefined __stdcall16far FUN_15c0_8710(long param_1, undefined2 * param_2)
 * body: 15c0:8710-15c0:8743
 */

void __stdcall16far FUN_15c0_8710(long param_1,undefined2 *param_2)

{
  uint uVar1;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar1 = (uint)((ulong)param_2 >> 0x10);
    *param_2 = CONCAT11((char)*param_2,(char)((uint)*param_2 >> 8));
    uVar1 = (uVar1 >> 3 | uVar1 << 0xd) + (uint)((undefined2 *)0xfffd < (undefined2 *)param_2);
    param_2 = (undefined2 *)CONCAT22(uVar1 * 8 | uVar1 >> 0xd,(undefined2 *)param_2 + 1);
  }
  return;
}


