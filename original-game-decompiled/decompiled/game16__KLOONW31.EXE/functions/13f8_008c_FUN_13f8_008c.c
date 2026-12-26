
/* ==== FUN_13f8_008c @ 13f8:008c ==== 
 * signature: long __stdcall16far FUN_13f8_008c(uint * param_1)
 * body: 13f8:008c-13f8:0140;13f8:0142-13f8:0262;13f8:0264-13f8:02ca;13f8:02cc-13f8:035c;13f8:035e-13f8:03c1
 */

long __stdcall16far FUN_13f8_008c(uint *param_1)

{
  long *plVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  byte local_11c [262];
  long local_16;
  undefined1 local_12 [6];
  uint local_c;
  long *local_a;
  uint local_8;
  undefined1 *local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  local_c = 0;
  plVar1 = (long *)puVar5[2];
  local_8 = puVar5[3];
  local_6 = &stack0x0008;
  uVar2 = *param_1;
  if (puVar5[1] == 0) {
    uVar3 = (undefined1)unaff_SS;
    uVar9 = (undefined1)((uint)unaff_SS >> 8);
    local_a = plVar1;
    if (uVar2 == 0xa6) {
      if (*(long *)(puVar5 + 4) == 0) {
        uVar3 = FUN_1528_0928(0,(undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
        lVar7 = FUN_14e0_06b6((long *)CONCAT22(local_8,plVar1),CONCAT11(extraout_AH,uVar3));
        return lVar7;
      }
      lVar7 = FUN_14e0_05f6((int *)CONCAT13(uVar9,CONCAT12(uVar3,&stack0xfffc)),plVar1,local_8);
      local_c = (uint)((ulong)lVar7 >> 0x10);
      if (lVar7 != 0) {
        return lVar7;
      }
      FUN_1528_0954(0x7fff,0,uVar3,(long *)CONCAT22(unaff_SS,&stack0x0008));
      return (ulong)local_c << 0x10;
    }
    if (uVar2 < 0xa7) {
      if (uVar2 == 0x6d) {
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT13(uVar9,CONCAT12(uVar3,local_12)),plVar1,local_8);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_09dc(0x7fff,0,(int)local_12._0_4_,SUB42(local_12._0_4_,2),
                        (long *)CONCAT22(unaff_SS,&stack0x0008));
          return (ulong)local_c << 0x10;
        }
        uVar8 = FUN_1528_0a1c(0,(undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      }
      else {
        if (uVar2 != 0x6e) {
          if (uVar2 == 0x71) {
            if (*(long *)(puVar5 + 4) != 0) {
              lVar7 = FUN_14e0_0106((long *)CONCAT13(uVar9,CONCAT12(uVar3,&local_16)),
                                    (long *)CONCAT22(local_8,plVar1));
              local_c = (uint)((ulong)lVar7 >> 0x10);
              if (lVar7 != 0) {
                return lVar7;
              }
              FUN_1520_0572(local_16,(long *)&stack0x0008,unaff_SS);
              return (ulong)local_c << 0x10;
            }
            local_16 = FUN_10a8_18a0((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
            if ((int)((ulong)local_16 >> 0x10) == 0 && (int)local_16 == 0) {
              lVar7 = FUN_14e0_0000((undefined4 *)0x0,0x7d7,0x8004);
              return lVar7;
            }
            FUN_14e0_03cc((undefined2 *)plVar1,local_8,local_16);
            return (ulong)local_c << 0x10;
          }
          goto LAB_13f8_00d9;
        }
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT13(uVar9,CONCAT12(uVar3,local_12)),plVar1,local_8);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_0a6a((int)local_12._0_4_,SUB42(local_12._0_4_,2),
                        (long *)CONCAT22(unaff_SS,&stack0x0008));
          return (ulong)local_c << 0x10;
        }
        uVar8 = FUN_1528_0ad2((undefined2 *)CONCAT22(unaff_SS,&stack0x0008));
      }
    }
    else {
      if (uVar2 == 0xa7) {
        if (*(long *)(puVar5 + 4) == 0) {
          FUN_1528_097a(0,(undefined1 *)CONCAT13(uVar9,CONCAT12(uVar3,local_11c)),
                        (undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
          lVar7 = FUN_1450_17e2((undefined4 *)
                                CONCAT13((char)(local_8 >> 8),CONCAT12((char)local_8,plVar1)),
                                (byte *)CONCAT22(unaff_SS,local_11c));
          return lVar7;
        }
        lVar7 = FUN_1450_17ae((char *)CONCAT13(uVar9,CONCAT12(uVar3,local_11c)),
                              (long *)CONCAT22(local_8,plVar1));
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (lVar7 != 0) {
          return lVar7;
        }
        FUN_1528_09ae(0x7fff,0,(byte *)CONCAT13(uVar9,CONCAT12(uVar3,local_11c)),
                      (long *)CONCAT22(unaff_SS,&stack0x0008));
        return (ulong)local_c << 0x10;
      }
      if (uVar2 == 0xa8) {
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT13(uVar9,CONCAT12(uVar3,local_12)),plVar1,local_8);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_15f8_db2a((int)local_12._0_4_,SUB42(local_12._0_4_,2),(long *)&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        uVar8 = FUN_15f8_dad8(0,(undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      }
      else {
        if (uVar2 == 0xa9) {
          if (*(long *)(puVar5 + 4) == 0) {
            iVar4 = FUN_1528_0884((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
            lVar7 = FUN_14e0_078c((long *)CONCAT22(local_8,plVar1),iVar4);
            return lVar7;
          }
          lVar7 = FUN_14e0_07d8((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar3,&stack0xfffc)),plVar1,
                                local_8);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_08b2(unaff_SS,(long *)&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        if (uVar2 != 0xaa) goto LAB_13f8_00d9;
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT13(uVar9,CONCAT12(uVar3,local_12)),plVar1,local_8);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_085e(0x7fff,0,(int)local_12._0_4_,SUB42(local_12._0_4_,2),
                        (long *)CONCAT22(unaff_SS,&stack0x0008));
          return (ulong)local_c << 0x10;
        }
        uVar8 = FUN_1528_0832(0,(undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      }
    }
    lVar7 = FUN_11f8_0984(plVar1,local_8,uVar8);
  }
  else {
LAB_13f8_00d9:
    lVar7 = FUN_14e0_0020(*(undefined4 *)param_1,0x7d5,0x8004);
  }
  return lVar7;
}


