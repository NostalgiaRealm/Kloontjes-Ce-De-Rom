
/* ==== FUN_15d0_0650 @ 15d0:0650 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_0650(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 15d0:0650-15d0:06c8
 */

/* WARNING: Removing unreachable block (ram,0x15d0067e) */

undefined2 __stdcall16far FUN_15d0_0650(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 local_a;
  long local_6;
  
  FUN_1120_0bea(0x14,(undefined2 *)CONCAT22(param_3,(undefined2 *)(param_2 + 0x20)));
  local_6 = FUN_1068_03d0(param_1);
  if (0x18 < local_6) {
    local_6 = 0x18;
  }
  local_a = (long *)CONCAT22(param_3,(long *)(param_2 + 0x20));
  FUN_1120_0a98(local_6,(undefined2 *)CONCAT22(param_3,(long *)(param_2 + 0x20)),
                (undefined2 *)*param_1);
  uVar1 = 0;
  if (*local_a < 1) {
    uVar1 = 0xcf;
  }
  return uVar1;
}


