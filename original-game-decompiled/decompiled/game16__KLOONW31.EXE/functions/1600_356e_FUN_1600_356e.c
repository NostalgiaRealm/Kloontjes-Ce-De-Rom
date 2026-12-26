
/* ==== FUN_1600_356e @ 1600:356e ==== 
 * signature: undefined1 __stdcall16far FUN_1600_356e(undefined * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1600:356e-1600:37e8
 */

/* WARNING: Removing unreachable block (ram,0x1600366d) */
/* WARNING: Removing unreachable block (ram,0x160035be) */
/* WARNING: Removing unreachable block (ram,0x160036b2) */

undefined1 __stdcall16far
FUN_1600_356e(undefined *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 uVar7;
  long lVar8;
  int *in_stack_0000001c;
  int in_stack_0000001e;
  undefined1 local_2e [4];
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  uint local_1a;
  undefined1 local_18;
  undefined4 local_16;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  local_6 = FUN_1610_caf5(in_stack_0000001c,in_stack_0000001e);
  local_18 = 0;
  FUN_1010_03d6((int *)0x0,0,(int *)CONCAT22(in_stack_0000001e,in_stack_0000001c));
  lVar8 = CONCAT22(local_a._2_2_,(undefined2)local_a);
  local_e = 1;
  for (local_c = 0; local_a = lVar8, CONCAT22(local_c,local_e) <= local_6;
      local_c = local_c + (uint)bVar6) {
    uVar7 = FUN_1610_cb3e(local_e,local_c,in_stack_0000001c,in_stack_0000001e);
    local_16 = uVar7;
    local_1a = FUN_1610_e4c1((uint)uVar7,(int)((ulong)uVar7 >> 0x10),in_stack_0000001c,
                             in_stack_0000001e);
    if ((int)local_1a < 0x80) {
      uVar1 = 1;
      uVar4 = 0;
      bVar3 = (byte)local_1a & 0x1f;
      if ((local_1a & 0x1f) != 0) {
        do {
          bVar6 = (int)uVar1 < 0;
          uVar1 = uVar1 << 1;
          uVar4 = uVar4 << 1 | (uint)bVar6;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar5 = (int)(local_1a & 0xffe7) >> 3;
      if ((uVar4 & *(uint *)(&stack0x000e + iVar5)) == 0 &&
          (uVar1 & *(uint *)(&stack0x000c + iVar5)) == 0) {
        local_22 = 0;
      }
      else {
        local_22 = 1;
      }
    }
    else {
      local_22 = 0;
    }
    lVar8 = local_a;
    if (local_22 != 0) {
      lVar8 = FUN_1610_eff7((uint)local_16,local_16._2_2_,in_stack_0000001c,in_stack_0000001e);
      if (0 < lVar8) {
        local_a = lVar8;
        local_1c = FUN_1610_f080((int *)CONCAT22(unaff_SS,&local_20),(uint)local_16,local_16._2_2_,
                                 in_stack_0000001c,in_stack_0000001e);
        local_12 = 0;
        lVar8 = local_a;
        for (local_10 = 0; CONCAT22(local_10,local_12) < lVar8; local_10 = local_10 + (uint)bVar6) {
          if (*(int *)(local_12 * 8 + local_20 + 2) != 0) {
            local_a = lVar8;
            piVar2 = (int *)(*(code *)param_1)((uint *)&UINT_1628_1610,local_2e,param_3,param_4,
                                               *(undefined2 *)(local_12 * 8 + local_20));
            local_2a = *piVar2;
            local_28 = piVar2[1];
            if ((*(int *)(local_12 * 8 + local_20) != local_2a) ||
               (*(int *)(local_12 * 8 + local_20 + 2) != local_28)) {
              piVar2 = (int *)(local_12 * 8 + local_20);
              *piVar2 = local_2a;
              piVar2[1] = local_28;
              DAT_1628_26ca = 1;
            }
            local_18 = 1;
            local_26 = local_2a;
            local_24 = local_28;
            lVar8 = local_a;
          }
          bVar6 = 0xfffe < local_12;
          local_12 = local_12 + 1;
        }
      }
    }
    bVar6 = 0xfffe < local_e;
    local_e = local_e + 1;
  }
  FUN_1010_0404();
  return local_18;
}


