
/* ==== FUN_15f0_86e4 @ 15f0:86e4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_86e4(long * param_1)
 * body: 15f0:86e4-15f0:876f
 */

void __stdcall16far FUN_15f0_86e4(long *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_1e [2];
  undefined4 *local_16;
  undefined4 *local_12;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = *(int *)((int)*param_1 + 8);
  local_4 = 0;
  if (0 < local_8) {
    local_6 = 0;
    do {
      uVar3 = *(undefined2 *)((int)(long *)param_1 + 2);
      puVar4 = (undefined4 *)((int)*param_1 + local_6 + 0x16);
      puVar6 = local_1e;
      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
      if (local_16 != (undefined4 *)0x0) {
        FUN_15f0_8680((undefined4 *)local_16,(int)((ulong)local_16 >> 0x10));
        FUN_15f0_3ec6(local_12);
        FUN_11c0_02fe(local_4,(int *)param_1);
      }
      local_6 = local_6 + 0x16;
      local_4 = local_4 + 1;
    } while (local_4 < local_8);
  }
  FUN_1058_0774(param_1);
  return;
}


