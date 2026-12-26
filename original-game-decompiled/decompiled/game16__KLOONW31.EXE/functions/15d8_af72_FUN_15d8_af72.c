
/* ==== FUN_15d8_af72 @ 15d8:af72 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_af72(undefined2 param_1, ulong * param_2, int param_3, undefined4 param_4, undefined4 * param_5, ulong param_6)
 * body: 15d8:af72-15d8:afc4;15d8:afc6-15d8:b09e;15d8:b0a0-15d8:b114;15d8:b116-15d8:b157
 */

undefined2 __stdcall16far
FUN_15d8_af72(undefined2 param_1,ulong *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
             ulong param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *local_2c;
  undefined1 local_28;
  undefined4 local_26;
  ulong local_22;
  undefined4 local_1e;
  undefined4 *local_16;
  undefined4 *local_12;
  undefined4 *local_e;
  undefined4 local_a;
  int local_4;
  
  local_a = 0;
  local_e = param_5;
  if (DAT_1628_03e0 == 0) {
    return 0x14;
  }
  iVar2 = FUN_15d8_ad60();
  local_16 = (undefined4 *)FUN_15d8_ac2a(iVar2);
  uVar4 = (uint)((ulong)local_16 >> 0x10) | (uint)(undefined4 *)local_16;
  if (uVar4 == 0) {
    return 0xbc8;
  }
  FUN_1120_0bea(0x16,(undefined2 *)CONCAT22(unaff_SS,&local_2c));
  local_2c = local_e;
  local_28 = 0;
  local_26 = param_4;
  if (iVar2 == 2) {
    if (param_3 == 0 && param_2 == (ulong *)0x0) {
LAB_15d8_b013:
      local_4 = param_3;
      local_22 = 0xffffffff;
      goto LAB_15d8_b11e;
    }
    uVar5 = 0x16202746;
  }
  else {
    if (iVar2 != 7) {
      if (iVar2 == 8) {
        if (param_3 == 0 && param_2 == (ulong *)0x0) {
          local_22 = 0;
        }
        else {
          local_22 = *param_2;
        }
        if (local_22 != 0) {
          uVar8 = 0x3c;
          uVar7 = 1000;
          uVar3 = FUN_1010_03a0();
          local_1e = (undefined4)
                     (((qword)CONCAT22(uVar4,uVar3) * (qword)uVar7 & 0xffffffff) / (qword)uVar8);
        }
      }
      else if (iVar2 == 9) {
        local_4 = param_3;
        if (param_3 == 0 && param_2 == (ulong *)0x0) {
          local_22 = local_22 & 0xffff0000;
        }
        else {
          uVar5 = FUN_15e0_4352((int *)CONCAT22(unaff_SS,&local_22),(long *)param_2,param_3);
          if ((int)((ulong)uVar5 >> 0x10) != 0 || (int)uVar5 != 0) {
            uVar5 = FUN_15e0_43ba((int *)CONCAT22(unaff_SS,&local_22),(long *)param_2,local_4);
            if ((int)((ulong)uVar5 >> 0x10) != 0 || (int)uVar5 != 0) {
              return 1;
            }
            local_22 = CONCAT22(local_22._2_2_,-(int)local_22);
          }
        }
      }
      else if (iVar2 == 10) {
        local_22 = param_6;
      }
      goto LAB_15d8_b11e;
    }
    if (param_3 == 0 && param_2 == (ulong *)0x0) goto LAB_15d8_b013;
    uVar5 = 0x16202696;
  }
  local_4 = param_3;
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            ((undefined2 *)&DAT_1628_1120,param_2,param_3,uVar5,
             (undefined4 **)CONCAT22(unaff_SS,&local_12));
  if (local_12 == (undefined4 *)0x0) {
    return 1;
  }
  puVar1 = (undefined2 *)((int)*local_12 + 0xc);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_12 + 8);
  (*(code *)*puVar1)();
LAB_15d8_b11e:
  lVar6 = FUN_1170_01d4((undefined4 **)CONCAT22(unaff_SS,&local_2c),(undefined4 *)local_16,
                        (int)((ulong)local_16 >> 0x10));
  if (lVar6 < 0) {
    local_a._0_2_ = 0x14;
  }
  else {
    puVar1 = (undefined2 *)((int)*local_e + 4);
    (*(code *)*puVar1)();
  }
  return (undefined2)local_a;
}


