
/* ==== FUN_15c0_7790 @ 15c0:7790 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7790(int param_1, undefined2 param_2)
 * body: 15c0:7790-15c0:77e6
 */

void __stdcall16far FUN_15c0_7790(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  uVar1 = *(undefined2 *)(param_1 + 6);
  if (*(long *)*(undefined4 *)(param_1 + 0x1e) != 0) {
    uVar2 = FUN_1450_32de(*(undefined2 *)(param_1 + 4),uVar1,
                          (undefined4 *)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e),
                          (int)((ulong)*(undefined4 **)*(undefined4 *)(param_1 + 0x1e) >> 0x10));
    local_8 = uVar1;
  }
  *(undefined2 *)(param_1 + 0x1a) = uVar2;
  *(undefined2 *)(param_1 + 0x1c) = local_8;
  return;
}


