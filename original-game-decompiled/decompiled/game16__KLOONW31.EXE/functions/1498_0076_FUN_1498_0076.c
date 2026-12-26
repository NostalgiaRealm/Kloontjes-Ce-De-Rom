
/* ==== FUN_1498_0076 @ 1498:0076 ==== 
 * signature: int __stdcall16far FUN_1498_0076(undefined4 * param_1, char param_2, long * param_3)
 * body: 1498:0076-1498:00c4;1498:00c6-1498:014a;1498:014c-1498:019a;1498:019c-1498:021e;1498:0220-1498:026e;1498:0270-1498:037a;1498:037c-1498:038c;1498:038e-1498:03f0
 */

int __stdcall16far FUN_1498_0076(undefined4 *param_1,char param_2,long *param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  byte local_12c [262];
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1e;
  int local_18;
  int local_16;
  uint *local_14;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  *param_1 = 0;
  if (*param_3 != 0) {
    local_16 = *(int *)((int)*(undefined4 *)*param_3 + 8);
    local_14 = FUN_1120_066a(0,0,local_16 << 2,0xc);
    if ((int)((ulong)local_14 >> 0x10) == 0 && (uint *)local_14 == (uint *)0x0) {
      return -0x6c;
    }
    local_e = 1;
    if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
      local_c = 1;
      local_10 = 0x18;
      do {
        piVar2 = (int *)*param_3;
        local_18 = ((int *)piVar2)[1];
        plVar4 = (long *)(*piVar2 + local_10);
        local_a = local_c;
        local_12c[1] = 0;
        local_12c[0] = 0;
        if (plVar4[-1] != 0) {
          pbVar1 = *(byte **)plVar4[-1];
          FUN_1170_05a2((undefined2 *)local_12c,unaff_SS,(byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10)
                       );
        }
        if (local_12c[0] == 0xff) {
          pbVar9 = local_12c;
          uVar8 = 0xffff;
          do {
            pbVar9 = pbVar9 + 1;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
          } while (*pbVar9 != 0);
          uVar8 = ~uVar8 - 1;
          local_8 = uVar8;
        }
        else {
          uVar8 = (uint)local_12c[0];
        }
        local_6 = (long)(int)uVar8;
        FUN_15c0_b53a(uVar8,(byte *)CONCAT22(unaff_SS,local_12c + 1),
                      (byte *)CONCAT22(unaff_SS,local_12c + 1));
        if (0 < (int)uVar8) {
          if (local_12c[0] == 0xff) {
            pbVar9 = local_12c;
            uVar8 = 0xffff;
            do {
              pbVar9 = pbVar9 + 1;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
            } while (*pbVar9 != 0);
            uVar8 = ~uVar8 - 1;
            local_8 = uVar8;
          }
          else {
            uVar8 = (uint)local_12c[0];
          }
          local_6 = (long)(int)(uVar8 + 2);
        }
        iVar5 = FUN_11b8_0918(local_6,(undefined2 *)CONCAT22(unaff_SS,local_12c),local_a,
                              (int *)local_14);
        if (iVar5 == 0) {
          local_a = local_c + 1;
          local_12c[1] = 0;
          local_12c[0] = 0;
          if ((*plVar4 != 0) && (param_2 != '\0')) {
            FUN_1170_05a2((undefined2 *)local_12c,unaff_SS,(byte *)*(byte **)*plVar4,
                          (int)((ulong)*(byte **)*plVar4 >> 0x10));
          }
          if (local_12c[0] == 0xff) {
            pbVar9 = local_12c;
            uVar8 = 0xffff;
            do {
              pbVar9 = pbVar9 + 1;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
            } while (*pbVar9 != 0);
            uVar8 = ~uVar8 - 1;
            local_8 = uVar8;
          }
          else {
            uVar8 = (uint)local_12c[0];
          }
          local_6 = (long)(int)uVar8;
          FUN_15c0_b53a(uVar8,(byte *)CONCAT22(unaff_SS,local_12c + 1),
                        (byte *)CONCAT22(unaff_SS,local_12c + 1));
          if (0 < (int)uVar8) {
            if (local_12c[0] == 0xff) {
              pbVar9 = local_12c;
              uVar8 = 0xffff;
              do {
                pbVar9 = pbVar9 + 1;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
              } while (*pbVar9 != 0);
              uVar8 = ~uVar8 - 1;
              local_8 = uVar8;
            }
            else {
              uVar8 = (uint)local_12c[0];
            }
            local_6 = (long)(int)(uVar8 + 2);
          }
          iVar5 = FUN_11b8_0918(local_6,(undefined2 *)CONCAT22(unaff_SS,local_12c),local_a,
                                (int *)local_14);
        }
        if (iVar5 == 0) {
          uVar6 = FUN_1148_1a6c(*(undefined2 *)((int)plVar4 + 10));
          local_6 = CONCAT22(uVar6,(undefined2)local_6);
          iVar5 = FUN_11b8_0918(2,(undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_6 + 2))
                                ,local_c + 2,(int *)local_14);
        }
        if (iVar5 == 0) {
          puVar7 = FUN_1188_0476(&local_6,local_e);
          local_1e = *puVar7;
          *(undefined2 *)(plVar4 + 3) = *(undefined2 *)((int)puVar7 + 2);
          puVar7 = FUN_13e0_0000((undefined4 *)&local_a,local_e);
          local_1e = *puVar7;
          *(undefined2 *)((int)plVar4 + 0xe) = *(undefined2 *)((int)puVar7 + 2);
          local_26 = FUN_1148_1a6c((int)plVar4[3]);
          local_24 = FUN_1148_1a6c(*(undefined2 *)((int)plVar4 + 0xe));
          uVar10 = FUN_1148_1bb8(plVar4[1]);
          local_20 = (undefined2)((ulong)uVar10 >> 0x10);
          local_22 = (undefined2)uVar10;
          iVar5 = FUN_11b8_0918(8,(undefined2 *)CONCAT22(unaff_SS,&local_26),local_c + 3,
                                (int *)local_14);
        }
        if (iVar5 != 0) {
          FUN_1120_0780((long *)local_14);
          return iVar5;
        }
        local_c = local_c + 4;
        local_10 = local_10 + 0x18;
        local_e = local_e + 1;
      } while (local_e <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
    }
    uVar8 = *local_14;
    local_6._2_2_ = ((uint *)local_14)[1];
    uVar6 = FUN_1148_1a6c(0);
    uVar3 = local_6._2_2_;
    *(undefined2 *)(uVar8 + 4) = uVar6;
    uVar6 = FUN_1148_1a6c(local_16);
    *(undefined2 *)(uVar8 + 6) = uVar6;
    uVar6 = FUN_1148_1a6c(4);
    *(undefined2 *)(uVar8 + 8) = uVar6;
    uVar6 = FUN_1148_1a6c(0);
    *(undefined2 *)(uVar8 + 10) = uVar6;
    FUN_1120_0790((undefined4 *)(uint *)local_14,(int)((ulong)local_14 >> 0x10));
    *param_1 = local_14;
  }
  return 0;
}


