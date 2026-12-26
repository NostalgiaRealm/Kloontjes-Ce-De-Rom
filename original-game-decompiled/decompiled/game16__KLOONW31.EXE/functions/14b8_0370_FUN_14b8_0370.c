
/* ==== FUN_14b8_0370 @ 14b8:0370 ==== 
 * signature: undefined2 __stdcall16far FUN_14b8_0370(undefined * param_1, undefined4 param_2, char param_3, int * param_4, undefined2 param_5, char param_6)
 * body: 14b8:0370-14b8:03b2;14b8:03b4-14b8:0450;14b8:0452-14b8:0550;14b8:0552-14b8:0626;14b8:0628-14b8:0686
 */

undefined2 __stdcall16far
FUN_14b8_0370(undefined *param_1,undefined4 param_2,char param_3,int *param_4,undefined2 param_5,
             char param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined1 extraout_AH;
  undefined1 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  undefined4 uVar14;
  byte in_stack_0000ffd4;
  undefined2 *puVar15;
  int *piVar16;
  long local_14;
  uint *local_10;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_c = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_14));
  local_10 = (uint *)0x0;
  local_7 = '\0';
  if (local_c == (undefined4 *)0x0) goto LAB_14b8_066d;
  if (param_6 == '\0') {
    uVar14 = FUN_1068_03d0(*(undefined4 *)param_4);
    puVar3 = (uint *)**(undefined4 **)param_4;
    puVar4 = (uint *)((uint)uVar14 - *puVar3);
    iVar8 = ((int)((ulong)uVar14 >> 0x10) - ((uint *)puVar3)[1]) - (uint)((uint)uVar14 < *puVar3);
    local_6 = (uint *)CONCAT22(iVar8,puVar4);
    local_10 = FUN_1068_05e8(1,(ulong)CONCAT22(iVar8,puVar4));
    if ((int)((ulong)local_10 >> 0x10) != 0 || (uint *)local_10 != (uint *)0x0) {
      piVar16 = (int *)**(undefined4 **)param_4;
      FUN_1120_0a98((long)local_6,*(undefined2 **)local_10,
                    (undefined2 *)
                    CONCAT22((int)((ulong)piVar16 >> 0x10),
                             (undefined2 *)(*piVar16 + (int)(int *)piVar16)));
      uVar14 = *(undefined4 *)param_4;
      goto LAB_14b8_042c;
    }
  }
  else {
    uVar14 = *(undefined4 *)((int)*(undefined4 *)0x4660 + 8);
LAB_14b8_042c:
    FUN_1198_006c(uVar14,local_c);
    uVar5 = FUN_1610_bd10((int *)(int *)((undefined4 *)local_c)[2],
                          (int)((ulong)((undefined4 *)local_c)[2] >> 0x10));
    if ((char)uVar5 != '\0') {
      FUN_1068_03a2(1,(long *)&local_10,unaff_SS);
      goto LAB_14b8_066d;
    }
    FUN_1430_0222(local_c);
    if (((undefined4 *)local_c)[3] != 0) {
      uVar5 = (undefined2)((ulong)param_1 >> 0x10);
      if (param_3 != '\0') {
        puVar11 = (undefined4 *)&stack0xffd4;
        puVar10 = (undefined4 *)0xe970;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar2 = *puVar1;
        }
        DAT_1628_26ca =
             FUN_1600_356e((undefined *)param_1,uVar5,(int)param_2,(int)((ulong)param_2 >> 0x10));
      }
      FUN_1120_0bea(0xbd0,(undefined2 *)
                          CONCAT22((int)((ulong)local_c >> 0x10),(undefined4 *)local_c + 0x3ea));
      do {
        uVar6 = FUN_1030_0044((int)(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
        if ((char)uVar6 != '\0') {
          if (*(int *)0x4656 != 0) break;
          if (param_6 == '\0') {
            FUN_1430_084a(local_c);
            uVar5 = (undefined2)((ulong)local_c >> 0x10);
            if (*(char *)((int)(undefined4 *)local_c + 0x5f2d) != '\0') break;
            *(undefined4 *)param_4 = ((undefined4 *)local_c)[2];
            FUN_1010_03d6((int *)0x0,0,local_10);
            piVar16 = *(int **)param_4;
            puVar15 = *(undefined2 **)local_10;
            lVar13 = FUN_1068_03d0(local_10);
            uVar14 = FUN_1120_089a(1,lVar13,puVar15,piVar16);
            iVar8 = (int)((ulong)uVar14 >> 0x10);
            *param_4 = (int)uVar14;
            param_4[1] = iVar8;
            if (iVar8 == 0 && *param_4 == 0) break;
            FUN_1058_0774((long *)local_10);
            if ((DAT_1628_26ca != '\0') &&
               (local_6 = FUN_1098_0000(1,*(undefined4 **)param_4),
               (int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0)) {
              FUN_1058_0774(*(long **)param_4);
              *(uint **)param_4 = local_6;
            }
          }
          else {
            local_6 = (uint *)CONCAT13(*(undefined1 *)0x4638,(undefined3)local_6);
            *(undefined1 *)0x4638 = 0;
            FUN_1430_09b4('\x01',local_c);
            *(undefined1 *)0x4638 = local_6._3_1_;
            if (*(char *)((int)(undefined4 *)local_c + 0x5f2d) != '\0') break;
          }
          local_7 = DAT_1628_26ca;
          goto LAB_14b8_066d;
        }
        FUN_1078_0714(local_c);
        uVar12 = (undefined2)((ulong)local_c >> 0x10);
        puVar9 = (undefined4 *)local_c;
        puVar10 = puVar9 + 0x7ce;
        puVar11 = puVar9 + 0x3ea;
        for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar2 = *puVar1;
        }
        puVar10 = puVar9 + 6;
        puVar9 = puVar9 + 0x3ea;
        for (iVar8 = 0x2f4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar2 = *puVar1;
        }
        puVar11 = (undefined4 *)&stack0xffd4;
        puVar10 = (undefined4 *)0xe970;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar2 = *puVar1;
        }
        FUN_10b8_0faa((undefined *)param_1,uVar5,param_2,param_3,in_stack_0000ffd4);
        FUN_1430_0802((int)(undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
      } while (*(char *)((int)(undefined4 *)local_c + 0x5f2d) == '\0');
    }
  }
  FUN_1068_03a2(1,(undefined4 *)local_c + 3,(int)((ulong)local_c >> 0x10));
  FUN_1068_03a2(1,(long *)&local_10,unaff_SS);
  *(undefined2 *)0x4656 = 0xff94;
  local_7 = '\0';
  DAT_1628_26ca = '\0';
LAB_14b8_066d:
  uVar7 = 0;
  if (local_c._2_2_ != 0 || (undefined4 *)local_c != (undefined4 *)0x0) {
    FUN_15d0_f44c(local_14);
    uVar7 = extraout_AH;
  }
  return CONCAT11(uVar7,local_7);
}


