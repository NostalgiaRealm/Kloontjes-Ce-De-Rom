
/* ==== FUN_1610_8c60 @ 1610:8c60 ==== 
 * signature: long * __stdcall16far FUN_1610_8c60(char param_1, undefined4 * param_2)
 * body: 1610:8c60-1610:8e67
 */

long * __stdcall16far FUN_1610_8c60(char param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_DX;
  int iVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long *plVar9;
  undefined2 *puVar10;
  long lVar11;
  undefined2 *puVar12;
  undefined2 local_12a [132];
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  int local_1e;
  int local_1c;
  long *local_1a;
  long local_16;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int *local_8;
  int local_6;
  int local_4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar8 = FUN_1610_81c2((undefined4 *)param_2,param_2._2_2_);
    iVar7 = (int)uVar8;
    local_22 = 2;
    uVar3 = FUN_1610_8a4e((undefined4 *)param_2,param_2._2_2_);
    local_21 = (undefined1)uVar3;
    local_1f = 0;
    local_1c = iVar7 >> 0xf;
    local_20 = param_1 == '\0';
    local_1e = iVar7;
    if (param_1 != '\0') {
      uVar8 = FUN_1148_1bb8((long)iVar7);
      local_1c = (int)((ulong)uVar8 >> 0x10);
      local_1e = (int)uVar8;
    }
    iVar4 = FUN_1088_0bea(1,8,(undefined2 *)CONCAT22(unaff_SS,&local_1a),
                          (undefined2 *)CONCAT22(unaff_SS,&local_22));
    if (iVar4 == 0) {
      if (0 < iVar7) {
        local_c = 0;
        local_a = 0;
        local_e = iVar7;
        do {
          local_16 = 0;
          uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
          iVar7 = (int)*param_2;
          piVar1 = (int *)*(undefined2 *)(iVar7 + local_a + 0x14);
          local_6 = *(int *)(iVar7 + local_a + 0x16);
          if ((((local_6 != 0 || piVar1 != (int *)0x0) &&
               (local_16 = FUN_1068_03d0((int *)CONCAT22(local_6,piVar1)), -1 < local_16)) &&
              (local_16 != 0)) && (param_1 != '\0')) {
            FUN_1148_1a90(0x14,0x14,(char *)0xecdf,(uint *)&UINT_1628_1620,
                          (undefined4 *)
                          CONCAT22((int)((ulong)*(undefined4 *)piVar1 >> 0x10),
                                   (undefined4 *)((int)*(undefined4 *)piVar1 + 4)));
            local_4 = 0;
            iVar7 = extraout_DX;
            iVar5 = FUN_1240_0000((undefined4 *)piVar1,local_6);
            iVar4 = local_4;
            piVar2 = piVar1;
            if (0 < iVar5) {
              do {
                local_8 = piVar2;
                uVar6 = FUN_11a8_0000(0x108,(undefined2 *)CONCAT22(unaff_SS,local_12a),iVar4,
                                      (undefined4 *)CONCAT22(local_6,piVar1));
                if ((-1 < iVar7) && ((0 < iVar7 || (3 < uVar6)))) {
                  FUN_15c0_f60a('\0',3,iVar4,piVar1,local_6);
                }
                iVar5 = FUN_1240_0000((undefined4 *)piVar1,local_6);
                iVar4 = iVar4 + 1;
                piVar2 = local_8;
              } while (iVar4 < iVar5);
            }
          }
          if (param_1 != '\0') {
            local_16 = FUN_1148_1bb8(local_16);
            FUN_1120_0790((undefined4 *)piVar1,local_6);
          }
          plVar9 = (long *)FUN_1120_089a(1,4,(undefined2 *)CONCAT22(unaff_SS,&local_16),
                                         (int *)local_1a);
          iVar7 = local_6;
          local_10 = (int)((ulong)plVar9 >> 0x10);
          if (local_10 == 0 && (long *)plVar9 == (long *)0x0) {
LAB_1610_8e50:
            FUN_1058_0774(local_1a);
            return (long *)0x0;
          }
          local_1a = plVar9;
          if (local_16 != 0) {
            puVar10 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,(int *)CONCAT22(local_6,piVar1));
            uVar3 = (undefined2)((ulong)puVar10 >> 0x10);
            puVar12 = (undefined2 *)puVar10;
            lVar11 = FUN_1068_03d0(CONCAT13((char)((uint)iVar7 >> 8),CONCAT12((char)iVar7,piVar1)));
            plVar9 = (long *)FUN_1120_089a(1,lVar11,(undefined2 *)CONCAT22(uVar3,puVar12),
                                           (int *)plVar9);
            local_10 = (int)((ulong)plVar9 >> 0x10);
            FUN_1010_0404();
            if (local_10 == 0 && (long *)plVar9 == (long *)0x0) goto LAB_1610_8e50;
            local_1a = (long *)CONCAT22(local_10,(long *)plVar9);
          }
          local_a = local_a + 4;
          local_c = local_c + 1;
        } while (local_c < local_e);
      }
      return local_1a;
    }
  }
  return (long *)0x0;
}


