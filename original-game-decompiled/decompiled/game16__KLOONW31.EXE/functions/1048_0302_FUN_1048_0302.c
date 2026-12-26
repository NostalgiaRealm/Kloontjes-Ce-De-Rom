
/* ==== FUN_1048_0302 @ 1048:0302 ==== 
 * signature: undefined __stdcall16far FUN_1048_0302(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, int param_7, int param_8, undefined4 param_9, undefined4 * param_10)
 * body: 1048:0302-1048:0392;1048:0394-1048:05de;1048:05e0-1048:05e5
 */

/* WARNING: Removing unreachable block (ram,0x10480495) */
/* WARNING: Removing unreachable block (ram,0x1048043b) */
/* WARNING: Removing unreachable block (ram,0x104805c1) */
/* WARNING: Removing unreachable block (ram,0x104804e5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1048_0302(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5,int param_6,
             int param_7,int param_8,undefined4 param_9,undefined4 *param_10)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong *puVar8;
  ulong *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  uint local_30;
  uint local_28;
  int local_26;
  ulong *local_1c;
  undefined2 uStack_1a;
  undefined4 local_18;
  int local_14;
  undefined2 local_12 [2];
  long local_e;
  byte *local_a;
  undefined2 local_8;
  byte *local_6;
  undefined2 local_4;
  
  local_14 = 0;
  uVar3 = param_8 - param_6;
  uVar10 = (undefined2)((ulong)param_10 >> 0x10);
  puVar6 = (undefined4 *)param_10;
  uVar2 = *(uint *)(puVar6 + 1);
  FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,&local_18),(undefined2 *)CONCAT22(unaff_SS,local_12)
                ,param_9);
  uVar11 = local_12[1];
  iVar7 = local_12[0];
  local_26 = *(int *)(iVar7 + 8);
  if (local_26 < 0) {
    local_26 = -local_26;
  }
  local_28 = *(int *)(iVar7 + 4) + 3U & 0xfffc;
  iVar4 = (int)param_9;
  uVar12 = (undefined2)((ulong)param_9 >> 0x10);
  if (*(int *)(iVar7 + 10) < 0) {
    iVar4 = local_28 * param_1 + (param_2 - *(int *)(iVar4 + 8));
  }
  else {
    iVar4 = ((*(int *)(iVar4 + 6) - param_1) + local_26 + -1) * local_28 +
            (param_2 - *(int *)(iVar4 + 8));
  }
  local_18 = (ulong *)CONCAT22(local_18._2_2_,(ulong *)((int)(ulong *)local_18 + iVar4));
  local_1c = (ulong *)*param_10;
  local_1c = (ulong *)((int)local_1c +
                      (param_5 - *(int *)((int)puVar6 + 6)) * (uVar2 & 0x3fff) +
                      (param_6 - *(int *)(puVar6 + 2)));
  uStack_1a = (undefined2)((ulong)*param_10 >> 0x10);
  if (*(int *)(iVar7 + 10) < 0) {
    local_28 = -local_28;
  }
  local_e = (ulong)(uint)(param_7 - param_5) * (long)(int)local_28;
  local_30 = 0;
  while( true ) {
    if ((uint)(param_7 - param_5) <= local_30) break;
    local_a = (byte *)((uVar3 - 1) + (int)local_1c);
    local_8 = uStack_1a;
    local_6 = (byte *)((uVar3 - 1) + (int)(ulong *)local_18);
    local_4 = local_18._2_2_;
    puVar9 = (ulong *)local_18;
    puVar8 = local_1c;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar9 = ~*puVar1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar1 = puVar8;
      puVar8 = (ulong *)((int)puVar8 + 1);
      *(byte *)puVar9 = ~(byte)*puVar1;
      puVar9 = (ulong *)((int)puVar9 + 1);
    }
    if (local_14 != 0) {
      FUN_1008_05b0((undefined2 *)local_18,_DAT_1628_0dae,uVar3);
      local_14 = 0;
    }
    local_1c = (ulong *)((int)local_1c + (uVar2 & 0x3fff));
    local_18 = (ulong *)CONCAT22(local_18._2_2_,(ulong *)((int)(ulong *)local_18 - local_28));
    local_30 = local_30 + 1;
  }
  return;
}


