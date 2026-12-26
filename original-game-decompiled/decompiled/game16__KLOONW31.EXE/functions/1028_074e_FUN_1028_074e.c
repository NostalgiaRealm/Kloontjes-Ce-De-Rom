
/* ==== FUN_1028_074e @ 1028:074e ==== 
 * signature: undefined __stdcall16far FUN_1028_074e(char * param_1, long param_2, long param_3, long param_4, long param_5, uint * param_6, undefined4 param_7, int * param_8, int param_9)
 * body: 1028:074e-1028:090b
 */

void __stdcall16far
FUN_1028_074e(char *param_1,long param_2,long param_3,long param_4,long param_5,uint *param_6,
             undefined4 param_7,int *param_8,int param_9)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long *plVar17;
  int iVar18;
  long *plVar19;
  undefined2 unaff_SS;
  undefined4 uVar20;
  byte in_stack_0000f404;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar20 = FUN_1618_1e92(0,0,param_8);
  iVar18 = (int)((ulong)uVar20 >> 0x10);
  puVar12 = (undefined2 *)(*param_6 + (int)uVar20);
  if ((((param_2 == 0) && (param_3 == 0)) && (param_4 == 0)) && (param_5 == 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (!bVar6) {
    plVar19 = (long *)&stack0xf404;
    plVar17 = &param_2;
    for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
      plVar5 = plVar19;
      plVar19 = plVar19 + 1;
      plVar4 = plVar17;
      plVar17 = plVar17 + 1;
      *plVar5 = *plVar4;
    }
    FUN_1600_24dc(param_1,in_stack_0000f404);
  }
  uVar13 = FUN_1600_201c(puVar12,iVar18,param_9);
  if ((int)uVar13 < 1) {
    FUN_1618_1e92(0,0,param_8);
    FUN_1570_0000((byte *)s_GetFrameFromScore__Bad_frame_len_1620_c168);
    return;
  }
  uVar1 = *param_6;
  *param_6 = *param_6 + uVar13;
  ((uint *)param_6)[1] = ((uint *)param_6)[1] + ((int)uVar13 >> 0xf) + (uint)CARRY2(uVar1,uVar13);
  local_a = (undefined2 *)
            CONCAT22(iVar18 + (-(uint)((undefined2 *)0xfffd < puVar12) & 0xd4),puVar12 + 1);
  iVar18 = uVar13 - 2;
  while (iVar18 != 0) {
    puVar12 = (undefined2 *)local_a;
    iVar16 = (int)((ulong)local_a >> 0x10);
    iVar14 = FUN_1600_201c(puVar12,iVar16,param_9);
    if (iVar14 < 0) break;
    iVar16 = iVar16 + (-(uint)((undefined2 *)0xfffd < puVar12) & 0xd4);
    iVar15 = FUN_1600_201c(puVar12 + 1,iVar16,param_9);
    local_6 = (undefined1 *)CONCAT22(param_7._2_2_,(undefined1 *)(iVar15 + (int)param_7));
    local_a = (undefined2 *)
              CONCAT22(iVar16 + (-(uint)((undefined2 *)0xfffd < puVar12 + 1) & 0xd4),puVar12 + 2);
    iVar18 = iVar18 - (iVar14 + 4);
    while (puVar10 = local_6, puVar7 = local_a, 0 < iVar14) {
      puVar12 = (undefined2 *)local_a;
      puVar2 = (undefined1 *)((int)(undefined2 *)local_a + 1);
      if ((undefined2 *)local_a == (undefined2 *)0xffff) {
        local_a._2_2_ = local_a._2_2_ + 0xd4;
      }
      local_a = (undefined2 *)CONCAT22(local_a._2_2_,puVar2);
      puVar8 = (undefined1 *)local_a;
      puVar9 = (undefined1 *)local_6;
      puVar3 = (undefined1 *)local_6 + 1;
      if ((undefined1 *)local_6 == (undefined1 *)0xffff) {
        local_6._2_2_ = local_6._2_2_ + 0xd4;
      }
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar3);
      puVar11 = local_6;
      *puVar10 = *(undefined1 *)puVar7;
      iVar14 = iVar14 + -2;
      if (puVar2 == (undefined1 *)0xffff) {
        local_a._2_2_ = local_a._2_2_ + 0xd4;
      }
      local_a = (undefined2 *)CONCAT22(local_a._2_2_,puVar12 + 1);
      if (puVar3 == (undefined1 *)0xffff) {
        local_6._2_2_ = local_6._2_2_ + 0xd4;
      }
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar9 + 2);
      *puVar11 = *puVar8;
    }
  }
  if (!bVar6) {
    plVar19 = (long *)&stack0xf404;
    plVar17 = &param_2;
    for (iVar18 = 4; iVar18 != 0; iVar18 = iVar18 + -1) {
      plVar5 = plVar19;
      plVar19 = plVar19 + 1;
      plVar4 = plVar17;
      plVar17 = plVar17 + 1;
      *plVar5 = *plVar4;
    }
    FUN_1600_24dc(param_1,in_stack_0000f404);
  }
  return;
}


