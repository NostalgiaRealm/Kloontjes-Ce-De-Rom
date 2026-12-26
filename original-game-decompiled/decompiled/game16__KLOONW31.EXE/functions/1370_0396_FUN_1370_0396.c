
/* ==== FUN_1370_0396 @ 1370:0396 ==== 
 * signature: undefined __stdcall16far FUN_1370_0396(int param_1, undefined2 param_2)
 * body: 1370:0396-1370:04b0
 */

void __stdcall16far FUN_1370_0396(int param_1,undefined2 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_12;
  undefined2 local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = DAT_1628_2806;
  uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  puVar1 = (uint *)((int)DAT_1628_0fce + 0x198);
  local_a = CONCAT22((*(uint *)(param_1 + 6) & 0xff) + *(int *)((int)DAT_1628_0fce + 0x19a) +
                     (uint)CARRY2(*(uint *)(param_1 + 4),*puVar1),*(uint *)(param_1 + 4) + *puVar1);
  local_e = FUN_10d8_0dd2(CONCAT22(param_2,param_1));
  if (local_a == DAT_1628_2806) {
    uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    if (*(int *)((int)DAT_1628_0fce + 0x8a) == DAT_1628_280e) {
      DAT_1628_2806 = DAT_1628_2806 + local_e + 4;
      FUN_1220_0540(0,*(long *)((int)DAT_1628_0fce + 0x1b2) + DAT_1628_2806,DAT_1628_280e);
      goto LAB_1370_0470;
    }
  }
  uVar6 = FUN_10f8_025e((undefined2 *)CONCAT22(unaff_SS,&local_e));
  local_10 = (undefined2)((ulong)uVar6 >> 0x10);
  local_12 = (undefined2)uVar6;
  FUN_1220_0540(0,*(long *)((int)DAT_1628_0fce + 0x1b2) + DAT_1628_2806,DAT_1628_280e);
  FUN_15e8_050c(4,(undefined2 *)CONCAT22(unaff_SS,&local_12),DAT_1628_280e);
  DAT_1628_2806 = DAT_1628_2806 + 4;
  FUN_1370_0284(local_a + 4,local_e);
LAB_1370_0470:
  uVar2 = *(uint *)(param_1 + 6);
  uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  puVar1 = (uint *)((int)DAT_1628_0fce + 0x198);
  uVar3 = *puVar1;
  iVar4 = *(int *)((int)DAT_1628_0fce + 0x19a);
  *(int *)(param_1 + 4) = (uint)local_6 - *puVar1;
  *(uint *)(param_1 + 6) = uVar2 & 0xff00 | (local_6._2_2_ - iVar4) - (uint)((uint)local_6 < uVar3);
  DAT_1628_27f4 = DAT_1628_27f4 + local_e + 4;
  return;
}


