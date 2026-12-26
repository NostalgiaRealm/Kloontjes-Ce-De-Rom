
/* ==== FUN_1120_09ea @ 1120:09ea ==== 
 * signature: int __stdcall16far FUN_1120_09ea(undefined4 * param_1, undefined2 param_2)
 * body: 1120:09ea-1120:0a65
 */

int __stdcall16far FUN_1120_09ea(undefined4 *param_1,undefined2 param_2)

{
  ulong uVar1;
  uint *puVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar2 = (uint *)0x0;
  uVar1 = FUN_1018_03ac(*param_1);
  local_8 = FUN_1088_020c();
  if (local_8 == 0) {
    puVar2 = FUN_1078_039c(uVar1);
    local_8 = FUN_1088_020c();
    if (puVar2 != (uint *)0x0) {
      FUN_1120_0a98(uVar1,*(undefined2 **)puVar2,*(undefined2 **)*param_1);
    }
  }
  local_a = (undefined2)((ulong)puVar2 >> 0x10);
  *(uint **)param_1 = (uint *)puVar2;
  *(undefined2 *)((int)param_1 + 2) = local_a;
  return local_8;
}


