
/* ==== FUN_15c0_d1ea @ 15c0:d1ea ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_d1ea(undefined2 * param_1, undefined2 * param_2, uint param_3)
 * body: 15c0:d1ea-15c0:d246;15c0:d248-15c0:d267
 */

undefined2 __stdcall16far FUN_15c0_d1ea(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined1 local_3;
  
  local_3 = 0;
  uVar2 = (ulong)(param_3 | (uint)param_2);
  if ((param_3 | (uint)param_2) != 0) {
    *param_1 = *param_2;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined2 *)param_1;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_2 + 8);
    if (*(long *)(param_2 + 2) == 0) {
      uVar1 = FUN_1450_1846((undefined4 *)CONCAT22(uVar4,puVar3 + 1),param_2 + 4,param_3);
    }
    else {
      uVar1 = FUN_14e0_04cc((uint)*(undefined4 *)(param_2 + 2),
                            (int)((ulong)*(undefined4 *)(param_2 + 2) >> 0x10));
      uVar2 = (ulong)uVar1;
      if (uVar1 == 0xff38) goto LAB_15c0_d25f;
      puVar3[1] = 0xffff;
      uVar1 = uVar1 + 1;
      puVar3[2] = uVar1;
    }
    uVar2 = (ulong)uVar1;
    local_3 = 1;
  }
LAB_15c0_d25f:
  return (int)CONCAT31((int3)(uVar2 >> 8),local_3);
}


