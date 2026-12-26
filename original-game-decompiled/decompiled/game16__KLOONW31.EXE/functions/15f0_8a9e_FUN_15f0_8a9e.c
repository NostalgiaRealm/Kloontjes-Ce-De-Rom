
/* ==== FUN_15f0_8a9e @ 15f0:8a9e ==== 
 * signature: undefined __stdcall16far FUN_15f0_8a9e(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:8a9e-15f0:8ac8
 */

void __stdcall16far FUN_15f0_8a9e(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 local_a;
  
  local_a = (undefined4 *)CONCAT22(param_2,param_1);
  puVar3 = FUN_15f0_97a6((undefined4 *)CONCAT22(param_2,param_1));
  uVar2 = (undefined2)((ulong)*local_a >> 0x10);
  iVar1 = (int)*local_a;
  *(undefined2 *)(iVar1 + 0x22) = (uint *)puVar3;
  *(undefined2 *)(iVar1 + 0x24) = (int)((ulong)puVar3 >> 0x10);
  return;
}


