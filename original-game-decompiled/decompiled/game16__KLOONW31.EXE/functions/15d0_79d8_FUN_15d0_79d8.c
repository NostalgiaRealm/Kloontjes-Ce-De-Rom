
/* ==== FUN_15d0_79d8 @ 15d0:79d8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_79d8(undefined4 param_1, int param_2)
 * body: 15d0:79d8-15d0:7c70;15d0:7c72-15d0:7c8d
 */

void __stdcall16far FUN_15d0_79d8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  long lVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined2 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined2 uVar19;
  int *piVar20;
  undefined2 uVar21;
  int local_3a [5];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_12;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar10 = param_2 * 0x18 + (int)param_1;
  local_a._2_2_ = param_1._2_2_;
  local_18 = *(undefined4 *)(iVar10 + 0xfac);
  iVar8 = *(int *)(iVar10 + 0xfae);
  if ((*(char *)(iVar10 + 0xfa8) == '\x10') && (iVar6 = (int)local_18, 0 < iVar6)) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar11 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((iVar6 <= *(int *)(iVar11 + 8)) &&
       ((0 < iVar8 &&
        (iVar8 <= *(int *)((int)*DAT_1628_0bea + *(int *)(iVar6 * 0x18 + iVar11 + 8) * 0x168 + 0xe))
        ))) {
      piVar7 = (int *)FUN_1010_0052(CONCAT22(iVar8,iVar6));
      local_6 = (int *)CONCAT22(iVar8,piVar7);
      if ((iVar8 != 0 || piVar7 != (int *)0x0) &&
         (((((char)piVar7[7] == '\x01' && (*(char *)((int)param_1 + 0x5f30) == '\0')) &&
           (DAT_1628_26de <= (int)(uint)*(byte *)(iVar10 + 0xfaa))) &&
          ((*(char *)(iVar10 + 0xfab) == '\0' && (*(char *)((int)param_1 + 0x5f2a) == '\0')))))) {
        if (((piVar7[0xe] < 0) &&
            ((*(char *)((int)piVar7 + 0x33) == '\b' && ((*(byte *)(piVar7 + 0x19) & 3) == 0)))) &&
           ((*(byte *)(iVar10 + 0xfbe) & 0x10) == 0)) {
          local_e = *(byte *)(iVar10 + 0xfa9) & 0x3f;
          if (((local_e < 4) || (local_e == 0x24)) && ((*(byte *)((int)piVar7 + 0xd) & 8) != 0)) {
            puVar3 = *(undefined4 **)(piVar7 + 0xc);
            local_12 = *puVar3;
            uVar12 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
            iVar6 = (int)local_12;
            if ((*(int *)(iVar6 + 6) < *(int *)(iVar6 + 10)) &&
               ((*(byte *)(iVar10 + 0xfa9) & 0x80) == 0)) {
              local_28 = *(undefined4 *)(iVar6 + 6);
              local_24 = *(undefined4 *)(iVar6 + 10);
              local_a = (int *)**(undefined4 **)(piVar7 + 0xc);
              iVar8 = FUN_1050_00b6();
              piVar4 = (int *)*(undefined4 *)(iVar8 + 0x1c);
              local_30 = *(undefined4 *)(*piVar4 + 2);
              local_2c = *(undefined4 *)(*piVar4 + 6);
              iVar8 = param_2 * 8 + (int)param_1;
              local_20 = *(undefined4 *)(iVar8 + 0x1b48);
              local_1c = *(undefined4 *)(iVar8 + 0x1b4c);
              local_14 = (uint)((*(byte *)((int)(int *)local_6 + 0xd) & 1) == 0);
              FUN_1010_014c(local_18,local_6);
              *(undefined4 *)local_a = **(undefined4 **)((int *)local_6 + 10);
              local_c = (int)local_30 - (int)local_20;
              if (0 < local_c) {
                local_20 = CONCAT22(local_20._2_2_,(int)local_20 + local_c);
                local_28 = CONCAT22(local_28._2_2_,(int)local_28 + local_c);
              }
              iVar8 = local_30._2_2_ - local_20._2_2_;
              if (0 < iVar8) {
                local_20 = CONCAT22(local_20._2_2_ + iVar8,(int)local_20);
                local_28 = CONCAT22(local_28._2_2_ + iVar8,(int)local_28);
              }
              iVar8 = (int)local_2c - (int)local_1c;
              if (iVar8 < 0) {
                local_1c = CONCAT22(local_1c._2_2_,(int)local_1c + iVar8);
                local_24 = CONCAT22(local_24._2_2_,(int)local_24 + iVar8);
              }
              iVar8 = local_2c._2_2_ - local_1c._2_2_;
              if (iVar8 < 0) {
                local_1c = CONCAT22(local_1c._2_2_ + iVar8,(int)local_1c);
                local_24 = CONCAT22(local_24._2_2_ + iVar8,(int)local_24);
              }
              if (((local_28._2_2_ < local_24._2_2_) && ((int)local_28 < (int)local_24)) &&
                 ((local_20._2_2_ < local_1c._2_2_ && ((int)local_20 < (int)local_1c)))) {
                piVar20 = (int *)local_a;
                uVar21 = (undefined2)((ulong)local_a >> 0x10);
                piVar7 = (int *)*(int **)*(undefined4 *)0x789a;
                uVar19 = (undefined2)((ulong)*(int **)*(undefined4 *)0x789a >> 0x10);
                uVar12 = (undefined2)*(undefined4 *)(piVar20 + 0x15);
                uVar13 = (undefined2)((ulong)*(undefined4 *)(piVar20 + 0x15) >> 0x10);
                uVar14 = local_e;
                uVar15 = local_20;
                uVar16 = local_1c;
                uVar17 = local_28;
                uVar18 = local_24;
                puVar9 = (undefined4 *)FUN_1018_03bc();
                uVar5 = *(undefined4 *)*(undefined4 *)((int)*puVar9 + 0x16);
                lVar2 = *(long *)((int)uVar5 + 0x2a);
                FUN_1050_17d2((int *)0x0,lVar2 << 0x10,CONCAT22(uVar12,(int)((ulong)lVar2 >> 0x10)),
                              CONCAT22(uVar14,uVar13),uVar15,uVar16,uVar17,uVar18,
                              (int *)CONCAT22(uVar19,piVar7),(int *)CONCAT22(uVar21,piVar20));
              }
              FUN_1010_0338(local_14,(int)local_18,(int)((ulong)local_18 >> 0x10),local_6);
              pbVar1 = (byte *)((int)(int *)local_6 + 0xd);
              *pbVar1 = *pbVar1 & 0xbf;
              return;
            }
          }
        }
      }
    }
  }
  FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_3a),param_1,0,0,param_2);
  return;
}


