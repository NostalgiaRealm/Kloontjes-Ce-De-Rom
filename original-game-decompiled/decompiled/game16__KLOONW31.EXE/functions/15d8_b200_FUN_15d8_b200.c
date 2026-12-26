
/* ==== FUN_15d8_b200 @ 15d8:b200 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_b200(undefined2 param_1, long * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 15d8:b200-15d8:b264;15d8:b266-15d8:b26a;15d8:b26c-15d8:b2aa;15d8:b2ac-15d8:b2e8;15d8:b2ea-15d8:b30e;15d8:b310-15d8:b34a;15d8:b34c-15d8:b430;15d8:b432-15d8:b4b6
 */

undefined2 __stdcall16far
FUN_15d8_b200(undefined2 param_1,long *param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  undefined2 unaff_SS;
  bool bVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  long lVar11;
  undefined4 local_36;
  long local_32;
  int local_2e;
  int local_2c;
  undefined4 local_2a;
  long local_26;
  int local_22;
  undefined4 local_20;
  undefined4 *local_1c;
  int iStack_1a;
  char local_17;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  ulong local_e;
  long local_a;
  undefined4 local_6;
  
  local_20 = 0;
  local_2a = param_3;
  local_26 = 0xc;
  local_6 = (undefined4 *)0xc;
  if (DAT_1628_03e0 == 0) {
    return 0x14;
  }
  if (param_5 == 0 && param_4 == 0) {
    local_22 = 0;
    puVar9 = (undefined4 *)FUN_15d8_ad3a(0);
    iStack_1a = (int)((ulong)puVar9 >> 0x10);
    local_1c = (undefined4 *)puVar9;
    local_26 = 1;
    iVar6 = 0;
  }
  else {
    local_22 = FUN_15d8_ad60();
    puVar9 = (undefined4 *)FUN_15d8_ac2a(local_22);
    iStack_1a = (int)((ulong)puVar9 >> 0x10);
    local_1c = (undefined4 *)puVar9;
    iVar6 = local_22;
    if (iStack_1a == 0 && local_1c == (undefined4 *)0x0) {
      return 0xbc8;
    }
  }
  iVar4 = local_10;
  puVar2 = local_1c;
  if (param_2 != (long *)0x0) {
    if ((iVar6 == 2) || (iVar6 == 7)) {
      (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
      if (local_6 == (undefined4 *)0x0) {
        return 1;
      }
      puVar1 = (undefined2 *)((int)*local_6 + 0xc);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*local_6 + 8);
      (*(code *)*puVar1)();
      iVar4 = local_10;
      puVar2 = local_1c;
    }
    else {
      if (iVar6 == 8) {
        param_4 = (int)*param_2;
        param_5 = *(int *)((int)(long *)param_2 + 2);
      }
      else {
        if (iVar6 == 9) {
          local_6._2_2_ = param_2._2_2_;
          uVar10 = FUN_15e0_4352((int *)CONCAT22(unaff_SS,&local_36),(long *)param_2,param_2._2_2_);
          iVar4 = local_10;
          puVar2 = local_1c;
          if ((int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0) {
            uVar10 = FUN_15e0_43ba((int *)CONCAT22(unaff_SS,&local_36),(long *)param_2,local_6._2_2_
                                  );
            if ((int)((ulong)uVar10 >> 0x10) != 0 || (int)uVar10 != 0) {
              return 1;
            }
            local_36 = CONCAT22(local_36._2_2_,-(int)local_36);
            iVar4 = local_10;
            puVar2 = local_1c;
          }
          goto joined_r0x15d8b35d;
        }
        if (iVar6 != 10) goto joined_r0x15d8b35d;
      }
      local_36 = CONCAT22(param_5,param_4);
    }
  }
joined_r0x15d8b35d:
  do {
    if (0xc < local_26) {
      return (undefined2)local_20;
    }
    local_6._2_2_ = (undefined2)((ulong)*puVar2 >> 0x10);
    iVar6 = (int)*puVar2;
    local_e = *(ulong *)(iVar6 + 8);
    local_10 = *(int *)(iVar6 + 10);
    local_a = 0;
    piVar7 = (int *)(iVar6 + 0x18);
    iVar6 = local_14;
    local_6._0_2_ = piVar7;
    if ((-1 < local_10) &&
       ((uVar5 = local_e, 0 < local_10 || (uVar5 = local_e & 0xffff, (int)local_e != 0)))) {
      puVar3 = (undefined4 *)local_2a;
      local_14 = (int)uVar5;
      local_16 = local_10 + -1 + (uint)(local_14 != 0);
      local_12 = local_14;
      local_1c = puVar2;
      do {
        do {
          if (((undefined4 *)*piVar7 == puVar3) && (piVar7[1] == local_2a._2_2_)) {
            local_17 = '\x01';
            if (param_2 != (long *)0x0) {
              if (local_22 == 2) {
                if (((*(long *)(piVar7 + 5) == local_36) && (*(long *)(piVar7 + 7) == local_32)) &&
                   (piVar7[9] == local_2e)) {
                  bVar8 = piVar7[10] == local_2c;
                  goto LAB_15d8_b412;
                }
              }
              else if ((local_22 == 7) || (local_22 == 8)) {
                if (piVar7[5] == (int)local_36) {
                  bVar8 = piVar7[6] == local_36._2_2_;
                  goto LAB_15d8_b412;
                }
              }
              else if (local_22 == 9) {
                bVar8 = piVar7[5] == (int)local_36;
LAB_15d8_b412:
                if (bVar8) goto LAB_15d8_b448;
              }
              else if ((local_22 != 10) || (lVar11 = FUN_1580_0000(), lVar11 != 0))
              goto LAB_15d8_b448;
              local_17 = '\0';
            }
LAB_15d8_b448:
            if (local_17 != '\0') {
              FUN_10c8_0122(local_a,local_1c,iStack_1a);
              puVar1 = (undefined2 *)((int)*puVar3 + 8);
              (*(code *)*puVar1)();
              FUN_15d8_b158(local_a,local_1c,iStack_1a);
            }
          }
          local_a = local_a + 1;
          piVar7 = piVar7 + 0xb;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        local_16 = local_16 + -1;
        iVar6 = 0;
        iVar4 = local_10;
      } while (-1 < local_16);
    }
    local_10 = iVar4;
    local_14 = iVar6;
    puVar9 = (undefined4 *)FUN_15d8_ad3a(local_26);
    iStack_1a = (int)((ulong)puVar9 >> 0x10);
    local_26 = local_26 + 1;
    iVar4 = local_10;
    puVar2 = (undefined4 *)puVar9;
  } while( true );
}


