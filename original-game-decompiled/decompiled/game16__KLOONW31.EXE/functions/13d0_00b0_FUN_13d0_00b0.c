
/* ==== FUN_13d0_00b0 @ 13d0:00b0 ==== 
 * signature: long __stdcall16far FUN_13d0_00b0(uint * param_1)
 * body: 13d0:00b0-13d0:010e;13d0:0110-13d0:0124;13d0:0126-13d0:0158;13d0:015a-13d0:0196;13d0:0198-13d0:01b6;13d0:01b8-13d0:01de;13d0:01e0-13d0:021c;13d0:021e-13d0:026c;13d0:026e-13d0:029c;13d0:029e-13d0:02b2;13d0:02b4-13d0:02d0;13d0:02d2-13d0:0352;13d0:0354-13d0:03a2;13d0:03a4-13d0:0416;13d0:0418-13d0:044e;13d0:0450-13d0:0487
 */

long __stdcall16far FUN_13d0_00b0(uint *param_1)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_12;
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
  uVar4 = puVar5[1];
  if (uVar4 != 0) goto LAB_13d0_0106;
  local_a = plVar1;
  if (uVar2 == 0x1d0) {
    if (*(long *)(puVar5 + 4) != 0) {
      lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
      local_c = (uint)((ulong)lVar8 >> 0x10);
      if (lVar8 == 0) {
        FUN_1518_0792(local_12._2_2_ != 0 || (uint)local_12 != 0,(undefined4 *)&stack0x0008,unaff_SS
                     );
        return (ulong)local_c << 0x10;
      }
      return lVar8;
    }
    cVar3 = FUN_1518_07d0((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
  }
  else {
    if (0x1d0 < uVar2) {
      if (uVar2 == 0x23c) {
        if (*(long *)(puVar5 + 4) == 0) {
          uVar6 = FUN_1528_0652((undefined4 *)&stack0x0008,unaff_SS);
          lVar8 = CONCAT22(uVar4,uVar6);
LAB_13d0_03d2:
          lVar8 = FUN_14e0_035c(plVar1,local_8,lVar8);
          return lVar8;
        }
      }
      else if (uVar2 < 0x23d) {
        if (uVar2 == 0x1d1) {
          if (*(long *)(puVar5 + 4) != 0) {
            lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
            local_c = (uint)((ulong)lVar8 >> 0x10);
            if (lVar8 == 0) {
              FUN_1520_0674(local_12._2_2_ != 0 || (uint)local_12 != 0,(undefined4 *)&stack0x0008,
                            unaff_SS);
              return (ulong)local_c << 0x10;
            }
            return lVar8;
          }
          cVar3 = FUN_1520_06a6((int *)CONCAT22(unaff_SS,&stack0x0008));
          goto LAB_13d0_01a7;
        }
        if (uVar2 == 0x228) {
          if (*(long *)(puVar5 + 4) == 0) {
            lVar8 = FUN_1528_06b0(1,(undefined4 *)&stack0x0008,unaff_SS);
            goto LAB_13d0_03d2;
          }
        }
        else {
          if (uVar2 != 0x229) goto LAB_13d0_0106;
          if (*(long *)(puVar5 + 4) == 0) {
            uVar7 = FUN_1528_0614((undefined4 *)&stack0x0008,unaff_SS);
            goto LAB_13d0_01a9;
          }
        }
      }
      else {
        if (uVar2 != 0x23d) {
          if (uVar2 == 0x2cc) {
            if (*(long *)(puVar5 + 4) != 0) {
              return -0x7ffbf82a;
            }
            puVar9 = FUN_15f8_9ee6((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
LAB_13d0_0469:
            *(undefined4 **)(plVar1 + 1) = (undefined4 *)puVar9;
            *(undefined2 *)((int)plVar1 + 6) = (int)((ulong)puVar9 >> 0x10);
            *(undefined2 *)plVar1 = 6;
            *(undefined2 *)((int)plVar1 + 2) = 0;
            return (ulong)local_c << 0x10;
          }
          if (uVar2 == 0x2cd) {
            if (*(long *)(puVar5 + 4) != 0) {
              return -0x7ffbf82a;
            }
            puVar9 = FUN_15f8_9f88((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
            goto LAB_13d0_0469;
          }
LAB_13d0_0106:
          uVar10 = 0x800407d5;
          goto LAB_13d0_028e;
        }
        if (*(long *)(puVar5 + 4) == 0) {
          uVar7 = FUN_1528_06f8((undefined4 *)&stack0x0008,unaff_SS);
          goto LAB_13d0_01a9;
        }
      }
LAB_13d0_0288:
      uVar10 = 0x800407d6;
LAB_13d0_028e:
      lVar8 = FUN_14e0_0020(*(undefined4 *)param_1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
      return lVar8;
    }
    if (uVar2 == 0x14f) {
      if (*(long *)(puVar5 + 4) != 0) {
        lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
        local_c = (uint)((ulong)lVar8 >> 0x10);
        if (lVar8 == 0) {
          FUN_1520_085a(local_12._2_2_ != 0 || (uint)local_12 != 0,(undefined4 *)&stack0x0008,
                        unaff_SS);
          return (ulong)local_c << 0x10;
        }
        return lVar8;
      }
      cVar3 = FUN_1520_08c4((int *)CONCAT22(unaff_SS,&stack0x0008));
    }
    else {
      if (0x14f < uVar2) {
        if (uVar2 == 0x154) {
          if (*(long *)(puVar5 + 4) == 0) {
            uVar7 = FUN_1528_0736(1,(undefined4 *)&stack0x0008,unaff_SS);
            goto LAB_13d0_01a9;
          }
        }
        else {
          if (uVar2 != 0x155) {
            if (uVar2 == 0x1ce) {
              if (*(long *)(puVar5 + 4) != 0) {
                lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
                local_c = (uint)((ulong)lVar8 >> 0x10);
                if (lVar8 == 0) {
                  FUN_1518_0802(local_12,(undefined4 *)&stack0x0008,unaff_SS);
                  return (ulong)local_c << 0x10;
                }
                return lVar8;
              }
              uVar7 = FUN_1518_092e((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
              goto LAB_13d0_01a9;
            }
            goto LAB_13d0_0106;
          }
          if (*(long *)(puVar5 + 4) == 0) {
            uVar7 = FUN_1528_0778(1,(undefined4 *)&stack0x0008,unaff_SS);
            goto LAB_13d0_01a9;
          }
        }
        goto LAB_13d0_0288;
      }
      if (uVar2 == 0x139) {
        if (*(long *)(puVar5 + 4) != 0) {
          lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
          local_c = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 == 0) {
            FUN_1518_09bc(local_12._2_2_ != 0 || (uint)local_12 != 0,(undefined4 *)&stack0x0008,
                          unaff_SS);
            return (ulong)local_c << 0x10;
          }
          return lVar8;
        }
        cVar3 = FUN_1518_09fa((undefined4 *)CONCAT22(unaff_SS,&stack0x0008));
      }
      else {
        if (uVar2 == 0x14d) {
          if (*(long *)(puVar5 + 4) != 0) {
            return -0x7ffbf82a;
          }
          uVar7 = FUN_1520_08d6((undefined4 *)&stack0x0008,unaff_SS);
          goto LAB_13d0_01a9;
        }
        if (uVar2 != 0x14e) goto LAB_13d0_0106;
        if (*(long *)(puVar5 + 4) != 0) {
          lVar8 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),plVar1,local_8);
          local_c = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 == 0) {
            FUN_1520_081a(local_12._2_2_ != 0 || (uint)local_12 != 0,(undefined4 *)&stack0x0008,
                          unaff_SS);
            return (ulong)local_c << 0x10;
          }
          return lVar8;
        }
        cVar3 = FUN_1520_0848((int *)CONCAT22(unaff_SS,&stack0x0008));
      }
    }
  }
LAB_13d0_01a7:
  uVar7 = (ulong)(int)cVar3;
LAB_13d0_01a9:
  FUN_11f8_0984(plVar1,local_8,uVar7);
  return (ulong)local_c << 0x10;
}


