
/* ==== FUN_15c8_ac6e @ 15c8:ac6e ==== 
 * signature: undefined __stdcall16far FUN_15c8_ac6e(int * param_1)
 * body: 15c8:ac6e-15c8:ae28;15c8:ae2a-15c8:af05
 */

void __stdcall16far FUN_15c8_ac6e(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 extraout_DX;
  long *plVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  uint *puVar11;
  undefined2 *puVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 local_17e;
  byte local_17a [262];
  undefined1 local_74 [64];
  char local_34 [34];
  long local_12;
  ulong local_e;
  undefined2 local_8;
  undefined2 local_4;
  
  local_8 = (undefined2)((ulong)*(long **)param_1 >> 0x10);
  plVar5 = (long *)*(long **)param_1;
  plVar5[10] = 0;
  *(undefined2 *)((int)plVar5 + 0x2e) = 0;
  *(undefined2 *)(plVar5 + 0xb) = 0;
  if (*(char *)((int)plVar5 + 0xe) == '\x0f') {
    *(undefined2 *)(plVar5 + 0xe) = 0;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar6 = (int *)param_1;
  uVar13 = (undefined1)unaff_SS;
  uVar14 = (undefined1)((uint)unaff_SS >> 8);
  uVar3 = FUN_1078_0606(4,(undefined2 *)CONCAT13(uVar14,CONCAT12(uVar13,&local_12)),
                        *(long **)(piVar6 + 5));
  local_17e = (uint *)CONCAT22(DAT_1628_1c28,(uint *)0x4656);
  *(uint *)0x4656 = uVar3;
  if (uVar3 == 0) {
    local_12 = FUN_1148_1bb8(local_12);
    uVar3 = FUN_1078_0606(local_12,(undefined2 *)CONCAT13(uVar14,CONCAT12(uVar13,local_34)),
                          *(long **)(piVar6 + 5));
    *local_17e = uVar3;
    if (uVar3 != 0) goto LAB_15c8_aef4;
    local_34[(int)local_12] = '\0';
    lVar10 = FUN_1450_1b3e((undefined2 *)
                           CONCAT13((char)((uint)local_8 >> 8),CONCAT12((char)local_8,plVar5 + 8)),
                           local_34,unaff_SS);
    local_4 = (undefined2)((ulong)lVar10 >> 0x10);
    if (lVar10 == 0) {
      FUN_15c8_a1ae(plVar5,local_8);
      uVar9 = extraout_DX;
      puVar4 = (undefined4 *)FUN_1450_35f4();
      lVar10 = FUN_1450_28a6((undefined4 *)CONCAT22(piVar6[1],(undefined4 *)(*param_1 + 0x24)),
                             (undefined4 *)CONCAT22(piVar6[1],(undefined4 *)(*param_1 + 0x18)),
                             plVar5[8],puVar4,uVar9);
    }
    local_4 = (undefined2)((ulong)lVar10 >> 0x10);
    if (lVar10 != 0) {
      *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18) = 0;
      *(undefined4 *)((int)*(undefined4 *)param_1 + 0x24) = 0;
      *(undefined4 *)((int)*(undefined4 *)param_1 + 0x1c) = 0;
    }
    if (*(long *)((int)*(undefined4 *)param_1 + 0x18) != 0) {
      FUN_1448_1e42(*(undefined4 *)(piVar6 + 2));
      uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar7 = (int)*(undefined4 *)param_1;
      puVar1 = (undefined4 *)*(undefined4 *)(iVar7 + 0x18);
      uVar2 = *(undefined4 *)(iVar7 + 0x1c);
      FUN_1450_2b90((int)uVar2,(int)((ulong)uVar2 >> 0x10),(undefined4 *)puVar1,
                    (int)((ulong)puVar1 >> 0x10));
    }
    uVar3 = FUN_1078_0606(4,(undefined2 *)CONCAT13(uVar14,CONCAT12(uVar13,&local_e)),
                          *(long **)(piVar6 + 5));
    *local_17e = uVar3;
    if (uVar3 == 0) {
      local_e = FUN_1148_1bb8(local_e);
      if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
        if (plVar5[10] != 0) {
          FUN_1068_03a2(1,plVar5 + 10,local_8);
        }
        if (local_e != 0) {
          puVar11 = FUN_1068_05e8(1,local_e);
          iVar7 = (int)((ulong)puVar11 >> 0x10);
          *(uint **)(plVar5 + 10) = (uint *)puVar11;
          *(int *)((int)plVar5 + 0x2a) = iVar7;
          if (iVar7 != 0 || (int)plVar5[10] != 0) {
            puVar12 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)plVar5[10]);
            local_4 = (undefined2)((ulong)puVar12 >> 0x10);
            uVar3 = FUN_1078_0606(local_e,puVar12,*(long **)(piVar6 + 5));
            *local_17e = uVar3;
            FUN_1010_0404();
            if (*local_17e != 0) {
              FUN_1068_03a2(1,plVar5 + 10,local_8);
            }
          }
        }
      }
      else if (((int)(local_e >> 0x10) != 0) || ((int)local_e != 0)) {
        puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_1 + 0x18);
        lVar10 = FUN_1450_2dee(local_e,0xffffffff,*(undefined4 *)(piVar6 + 5),(undefined4 *)puVar1,
                               (int)((ulong)puVar1 >> 0x10));
        *local_17e = (uint)lVar10;
      }
    }
  }
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
    FUN_15c0_f3d4(0x40,ZEXT24(local_74) << 0x10,(ulong)CONCAT12(10,unaff_SS),
                  (long *)CONCAT22(local_8,plVar5));
    FUN_1608_437c((byte *)CONCAT22(unaff_SS,local_17a),0,(int)*(undefined4 *)(piVar6 + 2),
                  (int)((ulong)*(undefined4 *)(piVar6 + 2) >> 0x10));
  }
LAB_15c8_aef4:
  plVar5[5] = 0;
  return;
}


