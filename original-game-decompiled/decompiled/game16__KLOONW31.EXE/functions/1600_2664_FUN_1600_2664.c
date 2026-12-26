
/* ==== FUN_1600_2664 @ 1600:2664 ==== 
 * signature: undefined __stdcall16far FUN_1600_2664(int param_1)
 * body: 1600:2664-1600:285c
 */

void __stdcall16far FUN_1600_2664(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 *puStack000c;
  undefined2 uStack000e;
  int local_36;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_24;
  undefined4 local_22;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;
  int local_1a;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  int local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  puVar5 = &local_22;
  puVar4 = puStack000c;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = *puVar8;
  }
  puVar5 = puStack000c + 6;
  piVar6 = &local_36;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    piVar2 = piVar6;
    piVar6 = piVar6 + 2;
    puVar8 = puVar5;
    puVar5 = puVar5 + 1;
    *(undefined4 *)piVar2 = *puVar8;
  }
  FUN_1120_0a98((ulong)(param_1 * 0x18 - 0x30),(undefined2 *)CONCAT22(uStack000e,puStack000c + 0x24)
                ,(undefined2 *)CONCAT22(uStack000e,puStack000c + 0xc));
  local_6 = _puStack000c;
  FUN_1120_0bea(0x18,(undefined2 *)_puStack000c);
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_12 != 0) {
    *(undefined2 *)local_6 = 1;
    *(int *)((int)(undefined4 *)local_6 + 2) = local_12;
  }
  *(undefined1 *)((undefined4 *)local_6 + 2) = local_10;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puStack000c + 0x18);
  FUN_1120_0bea(0x18,(undefined2 *)local_6);
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_1c != 0) {
    *(undefined2 *)local_6 = 1;
    *(int *)((int)(undefined4 *)local_6 + 2) = local_1c;
  }
  *(undefined1 *)((undefined4 *)local_6 + 2) = local_14;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puStack000c + 0x12);
  FUN_1120_0bea(0x18,(undefined2 *)local_6);
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_1a != 0) {
    *(undefined2 *)local_6 = 1;
    *(int *)((int)(undefined4 *)local_6 + 2) = local_1a;
  }
  *(undefined1 *)((undefined4 *)local_6 + 2) = local_13;
  puVar5 = puStack000c + 0xc;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puVar5);
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uStack000e,puVar5));
  *(undefined1 *)(puStack000c + 0xf) = local_22._2_1_;
  *(undefined1 *)((int)puStack000c + 0x3d) = local_22._3_1_;
  *(undefined1 *)((int)puStack000c + 0x3e) = local_1d;
  puVar8 = FUN_1610_4d00((int)puVar5,uStack000e,(undefined4 *)CONCAT22(unaff_SS,&local_e));
  local_a = *puVar8;
  *puVar5 = local_a;
  *(undefined1 *)(puStack000c + 0xe) = local_f;
  local_6 = (undefined4 *)CONCAT22(uStack000e,puStack000c + 6);
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(uStack000e,puStack000c + 6));
  *(undefined1 *)((int)puStack000c + 0x1f) = local_15;
  *(undefined1 *)((int)puStack000c + 0x1e) = local_1e;
  FUN_1600_25ee((int *)CONCAT22(uStack000e,puStack000c + 7),
                (char *)CONCAT22(uStack000e,(char *)((int)puStack000c + 0x1e)));
  local_6 = (undefined4 *)CONCAT22(uStack000e,puStack000c + 0x1e);
  FUN_1120_0bea(0x18,(undefined2 *)local_6);
  puVar5 = (undefined4 *)local_6;
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_36 != 0) {
    *(undefined2 *)local_6 = 1;
    *(int *)((int)puVar5 + 2) = local_36;
  }
  *(undefined1 *)(puVar5 + 1) = local_31;
  *(undefined1 *)((int)puVar5 + 5) = local_32;
  *(undefined1 *)(undefined2 *)((int)puVar5 + 6) = local_34;
  *(undefined1 *)((int)puVar5 + 7) = local_33;
  *(undefined2 *)(puVar5 + 2) = local_30;
  *(undefined2 *)((int)puVar5 + 10) = local_2e;
  *(undefined1 *)(puVar5 + 3) = local_2c;
  *(undefined1 *)((int)puVar5 + 0xd) = local_2b;
  *(undefined1 *)(undefined2 *)((int)puVar5 + 0xe) = local_2a;
  *(undefined1 *)((int)puVar5 + 0xf) = local_24;
  return;
}


