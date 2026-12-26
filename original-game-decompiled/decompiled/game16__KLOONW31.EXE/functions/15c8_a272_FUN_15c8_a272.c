
/* ==== FUN_15c8_a272 @ 15c8:a272 ==== 
 * signature: undefined __stdcall16far FUN_15c8_a272(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:a272-15c8:a388;15c8:a38a-15c8:a39b
 */

void __stdcall16far FUN_15c8_a272(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  long *plVar2;
  undefined2 uVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  long *plVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 local_a;
  
  plVar4 = (long *)*param_1;
  local_a = 0;
  plVar2 = (long *)*(int *)((int)param_1 + 10);
  uVar3 = *(undefined2 *)(param_1 + 3);
  FUN_13e0_0d66((undefined4 *)CONCAT22(param_2,param_1));
  uVar10 = (undefined2)((ulong)plVar4 >> 0x10);
  plVar8 = (long *)plVar4;
  plVar8[10] = 0;
  plVar8[0xb] = 0;
  if (*(char *)((int)plVar8 + 0xe) == '\x0f') {
    *(undefined2 *)(plVar8 + 0xe) = 0;
  }
  *(long *)((int)*param_1 + 0x18) = plVar2[1];
  plVar8[8] = *plVar2;
  plVar8[5] = 0;
  FUN_15c8_a1ae(plVar8,uVar10);
  FUN_1220_0596(0xc,param_1[1]);
  FUN_1448_1e42(param_1[1]);
  uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar9 = (int)*param_1;
  puVar5 = (undefined4 *)*(undefined4 *)(iVar9 + 0x18);
  uVar6 = *(undefined4 *)(iVar9 + 0x1c);
  FUN_1450_2b90((int)uVar6,(int)((ulong)uVar6 >> 0x10),(undefined4 *)puVar5,
                (int)((ulong)puVar5 >> 0x10));
  if ((*(byte *)((int)plVar2 + 9) & 0x80) != 0) {
    uVar10 = 0;
    puVar5 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
    uVar7 = FUN_1450_2afc((uint)((*(uint *)(plVar2 + 2) & 1) != 0) |
                          -(uint)((*(uint *)(plVar2 + 2) & 2) != 0) & 2,0,(undefined4 *)puVar5,
                          (int)((ulong)puVar5 >> 0x10));
    local_a = CONCAT22(uVar10,uVar7);
  }
  if (local_a == 0) {
    pbVar1 = (byte *)((int)*param_1 + 0xd);
    *pbVar1 = *pbVar1 | 8;
    plVar2[3] = 1;
    return;
  }
  plVar2[3] = 0;
  return;
}


