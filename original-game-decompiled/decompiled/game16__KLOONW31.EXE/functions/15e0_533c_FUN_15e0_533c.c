
/* ==== FUN_15e0_533c @ 15e0:533c ==== 
 * signature: undefined __stdcall16far FUN_15e0_533c(int param_1, int param_2, long param_3, int param_4, undefined2 * param_5, int param_6, undefined2 param_7)
 * body: 15e0:533c-15e0:534c;15e0:534e-15e0:5612;15e0:5614-15e0:56af
 */

void __stdcall16far
FUN_15e0_533c(int param_1,int param_2,long param_3,int param_4,undefined2 *param_5,int param_6,
             undefined2 param_7)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int extraout_DX;
  int extraout_DX_00;
  int iVar6;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 unaff_SS;
  long *plVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 local_60;
  undefined4 local_5c [9];
  int local_36;
  int local_34;
  ulong local_32;
  long local_2e;
  int local_2a;
  ulong local_28;
  long *local_24;
  long *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_16;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  char local_7;
  undefined4 local_6;
  
  local_8 = param_4 < 0x4b7;
  local_18 = 0;
  puVar2 = FUN_1010_0000(&local_c,param_1,param_7);
  local_20 = (long *)*puVar2;
  local_6 = local_20;
  FUN_15c8_041c((int)(long *)local_20,(int)((ulong)local_20 >> 0x10));
  local_60 = (uint *)CONCAT22(DAT_1628_1cf2,(uint *)0x4656);
  if (*(int *)0x4656 != 0) {
    return;
  }
  plVar7 = FUN_1178_0ccc(1,param_3,0x4341532a,(undefined2 *)CONCAT22(param_6,param_5));
  plVar1 = (long *)plVar7;
  local_1c = (long *)CONCAT22((int)((ulong)plVar7 >> 0x10),(long *)local_1c);
  uVar3 = FUN_15d0_1106((int)param_5,param_6);
  *local_60 = uVar3;
  if ((uVar3 == 0) && (local_1c._2_2_ != 0 || plVar1 != (long *)0x0)) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(local_1c._2_2_,plVar1));
    local_6 = (long *)*plVar1;
    uVar8 = FUN_1068_03d0((long *)CONCAT22(local_1c._2_2_,plVar1));
    local_16 = (long *)CONCAT22(local_6._2_2_,(long *)((int)uVar8 + (int)(long *)local_6));
    FUN_1078_05da((long)param_4,CONCAT13((char)((uint)param_6 >> 8),CONCAT12((char)param_6,param_5))
                  ,local_5c,unaff_SS);
    local_1c = (long *)CONCAT22(local_1c._2_2_,plVar1);
    iVar6 = extraout_DX;
    local_12 = param_2;
    do {
      if ((param_1 < local_12) || (local_16 <= local_6)) goto LAB_15e0_5698;
      local_10 = *local_6;
      if (0 < local_10) {
        puVar2 = FUN_1010_0000(&local_c,local_12,param_7);
        local_24 = (long *)*puVar2;
        local_20 = local_24;
        uVar3 = FUN_15c0_fd3c((int)(long *)local_24,(uint)((ulong)local_24 >> 0x10));
        if ((char)uVar3 == '\0') goto LAB_15e0_5698;
        puVar4 = (undefined2 *)FUN_1010_0052(local_24);
        local_c = (undefined2 *)CONCAT22(iVar6,puVar4);
        *(long *)(puVar4 + 2) = local_10;
        iVar6 = local_10._2_2_;
        uVar3 = FUN_15d0_1126(local_10,(long)CONCAT22(param_6,param_5));
        *local_60 = uVar3;
        if (uVar3 != 0) goto LAB_15e0_5676;
        uVar10 = (undefined1)unaff_SS;
        uVar11 = (undefined1)((uint)unaff_SS >> 8);
        if (local_8 == '\0') {
          uVar3 = FUN_15d0_11c0(0xc,(undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_36)),
                                (int)param_5,param_6);
          *local_60 = uVar3;
          if (uVar3 == 0) {
            FUN_1148_190e((undefined1 *)&local_36,unaff_SS);
            FUN_1148_190e((undefined1 *)&local_32,unaff_SS);
            FUN_1148_190e((undefined1 *)&local_2e,unaff_SS);
            iVar6 = extraout_DX_01;
            goto LAB_15e0_55a3;
          }
LAB_15e0_5664:
          FUN_15d0_1798((long)CONCAT22(param_6,param_5));
          if (*local_60 == 0) goto LAB_15e0_567f;
        }
        else {
          uVar3 = FUN_15d0_11c0(6,(undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_2a)),
                                (int)param_5,param_6);
          *local_60 = uVar3;
          if (uVar3 != 0) goto LAB_15e0_5664;
          FUN_1148_18e4((undefined1 *)&local_2a,unaff_SS);
          FUN_1148_190e((undefined1 *)&local_28,unaff_SS);
          iVar6 = extraout_DX_00;
          uVar3 = FUN_15d0_11c0(1,(undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_7)),
                                (int)param_5,param_6);
          *local_60 = uVar3;
          if (uVar3 == 0) {
            local_32 = local_28;
            local_2e = (long)local_2a;
            local_36 = (int)local_7;
            iVar6 = local_36 >> 0xf;
            *(char *)((undefined2 *)local_c + 7) = local_7;
            local_34 = iVar6;
            if (local_2e < 2) {
LAB_15e0_55a3:
              if (0 < (long)local_32) {
                puVar9 = FUN_1068_05e8(1,local_32);
                puVar5 = (uint *)puVar9;
                local_10 = CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined2)local_10);
                if (puVar9 == (uint *)0x0) {
                  *local_60 = DAT_1628_11b2;
                  iVar6 = 0;
                }
                else {
                  FUN_1010_03d6((int *)0x0,0,puVar9);
                  uVar3 = FUN_15d0_11c0(local_32,*(undefined2 **)puVar5,(int)param_5,param_6);
                  *local_60 = uVar3;
                  FUN_1010_0404();
                  FUN_15c0_f7a8((int *)puVar5,(int)((ulong)local_10 >> 0x10));
                  *local_c = puVar5;
                  ((undefined2 *)local_c)[1] = local_10._2_2_;
                  FUN_15c0_f526((long *)local_24,(int)((ulong)local_24 >> 0x10),(int *)puVar5,
                                local_10._2_2_);
                  iVar6 = extraout_DX_02;
                }
              }
              if (local_8 == '\0') {
                *(undefined1 *)((undefined2 *)local_c + 7) = (undefined1)local_36;
                if (0 < local_2e) {
                  uVar8 = FUN_1040_06dc(local_2e,(undefined4 *)CONCAT22(unaff_SS,local_5c),0,
                                        local_24);
                  iVar6 = (int)((ulong)uVar8 >> 0x10);
                }
                if (*local_60 != 0) goto LAB_15e0_5676;
              }
              FUN_15d0_1e54(local_12,param_7,(int)(undefined2 *)local_c,
                            (int)((ulong)local_c >> 0x10),param_5,param_6);
              iVar6 = extraout_DX_03;
              goto LAB_15e0_5664;
            }
            uVar3 = FUN_15d0_11c0(1,(undefined2 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_7)),
                                  (int)param_5,param_6);
            *local_60 = uVar3;
            if (uVar3 == 0) {
              uVar8 = FUN_1040_06dc(local_2e + -2,(undefined4 *)CONCAT22(unaff_SS,local_5c),0,
                                    local_24);
              iVar6 = (int)((ulong)uVar8 >> 0x10);
              if (*local_60 == 0) goto LAB_15e0_55a3;
            }
          }
        }
LAB_15e0_5676:
        local_18 = local_18 + 1;
        if (10 < local_18) goto LAB_15e0_5698;
      }
LAB_15e0_567f:
      local_6 = (long *)CONCAT22(local_6._2_2_ + (-(uint)((long *)0xfffb < (long *)local_6) & 0xd4),
                                 (long *)local_6 + 1);
      local_12 = local_12 + 1;
    } while( true );
  }
LAB_15e0_56a1:
  FUN_15d0_1798((long)CONCAT22(param_6,param_5));
  return;
LAB_15e0_5698:
  FUN_1058_0774(local_1c);
  goto LAB_15e0_56a1;
}


