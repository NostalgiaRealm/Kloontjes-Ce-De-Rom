
/* ==== FUN_15c8_18b4 @ 15c8:18b4 ==== 
 * signature: long __stdcall16far FUN_15c8_18b4(uint * param_1, ulong param_2)
 * body: 15c8:18b4-15c8:1956;15c8:1958-15c8:1998;15c8:199a-15c8:1a7e;15c8:1a80-15c8:1a8e;15c8:1a90-15c8:1ac8;15c8:1aca-15c8:1b10;15c8:1b12-15c8:1b40;15c8:1b42-15c8:1b9a;15c8:1b9c-15c8:1bec;15c8:1bee-15c8:1c6a;15c8:1c6c-15c8:1cc8;15c8:1cca-15c8:1d32;15c8:1d34-15c8:1d74;15c8:1d76-15c8:1d88;15c8:1d8a-15c8:1dbe;15c8:1dc0-15c8:1dcc;15c8:1dce-15c8:1e46;15c8:1e48-15c8:1e8f
 */

long __stdcall16far FUN_15c8_18b4(uint *param_1,ulong param_2)

{
  long *plVar1;
  undefined4 uVar2;
  ulong *puVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 unaff_SS;
  long lVar8;
  ulong uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte local_148;
  undefined1 local_147;
  int local_42 [8];
  uint local_32;
  int local_30;
  uint local_2e;
  int local_2c;
  uint local_2a;
  int local_28;
  uint local_26;
  int local_24;
  uint local_20;
  undefined4 local_1e [2];
  ulong *local_16;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  ulong *local_6;
  
  local_a._0_2_ = 0;
  local_a._2_2_ = 0;
  local_a = 0;
  plVar1 = (long *)((uint *)param_1)[2];
  local_20 = ((uint *)param_1)[3];
  _local_6 = (ulong *)CONCAT22(unaff_SS,&param_2);
  uVar6 = *param_1;
  if (((uint *)param_1)[1] == 0) {
    uVar10 = (undefined1)unaff_SS;
    uVar11 = (undefined1)((uint)unaff_SS >> 8);
    if (uVar6 == 0x187) {
      if (*(long *)((uint *)param_1 + 4) == 0) {
        FUN_1518_0a2c((long *)CONCAT13(uVar11,CONCAT12(uVar10,local_42)),&param_2,unaff_SS);
        FUN_14e0_048c((undefined4 *)CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,plVar1)),
                      (undefined4 *)CONCAT22(unaff_SS,local_42));
        return CONCAT22(local_a._2_2_,(undefined2)local_a);
      }
      local_a = FUN_14e0_02f4((uint *)CONCAT13(uVar11,CONCAT12(uVar10,local_42)),plVar1,local_20);
      if (local_a != 0) {
        return local_a;
      }
      uVar5 = FUN_1518_0b28(local_42,unaff_SS,(long *)&param_2,unaff_SS);
      cVar4 = (char)uVar5;
LAB_15c8_1cb3:
      if (cVar4 != '\0') {
        return local_a;
      }
      uVar13 = 0x800407d6;
      uVar2 = *(undefined4 *)param_1;
      uVar5 = (undefined2)uVar2;
      uVar10 = (undefined1)((ulong)uVar2 >> 0x10);
      uVar11 = (undefined1)((ulong)uVar2 >> 0x18);
      goto LAB_15c8_198b;
    }
    if (uVar6 < 0x188) {
      if (uVar6 == 0x72) {
        if (*(long *)((uint *)param_1 + 4) != 0) {
          local_a = FUN_11f8_0950((uint *)CONCAT13(uVar11,CONCAT12(uVar10,&local_12)),plVar1,
                                  local_20);
          if (local_a != 0) {
            return local_a;
          }
          FUN_11f8_09a6(local_12._2_2_ != 0 || (int)local_12 != 0,(uint *)&param_2,unaff_SS);
          return local_a;
        }
        cVar4 = FUN_11f8_0a06((uint *)&param_2,unaff_SS);
LAB_15c8_1a8a:
        uVar6 = (uint)cVar4;
LAB_15c8_1a8b:
        lVar8 = (long)(int)uVar6;
LAB_15c8_1a06:
        lVar8 = FUN_11f8_0984(plVar1,local_20,lVar8);
        return lVar8;
      }
      if (uVar6 < 0x73) {
        if (uVar6 == 0x46) goto LAB_15c8_1976;
        if (uVar6 == 0x4a) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1518_0a2c((long *)CONCAT13(uVar11,CONCAT12(uVar10,&local_32)),&param_2,unaff_SS);
            lVar8 = CONCAT22((local_24 - local_2c) - (uint)(local_26 < local_2e),local_26 - local_2e
                            );
            goto LAB_15c8_1a06;
          }
        }
        else {
          if (uVar6 != 0x4b) goto LAB_15c8_190d;
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1518_0a2c((long *)CONCAT13(uVar11,CONCAT12(uVar10,&local_32)),&param_2,unaff_SS);
            lVar8 = CONCAT22((local_28 - local_30) - (uint)(local_2a < local_32),local_2a - local_32
                            );
            goto LAB_15c8_1a06;
          }
        }
        goto LAB_15c8_1981;
      }
      if (uVar6 == 0xa5) {
        if (*(long *)((uint *)param_1 + 4) != 0) {
          local_a = FUN_1450_17ae((char *)CONCAT13(uVar11,CONCAT12(uVar10,&local_148)),
                                  (long *)CONCAT22(local_20,plVar1));
          if (local_a != 0) {
            return local_a;
          }
          FUN_1520_0270((byte *)CONCAT13(uVar11,CONCAT12(uVar10,&local_148)),(long *)&param_2,
                        unaff_SS);
          return local_a;
        }
        uVar5 = FUN_1520_02e8((undefined1 *)CONCAT13(uVar11,CONCAT12(uVar10,&local_148)),
                              (ulong *)CONCAT22(unaff_SS,&param_2));
        if ((char)uVar5 == '\0') {
          local_148 = 0;
          local_147 = 0;
        }
LAB_15c8_1ae6:
        lVar8 = FUN_1450_17e2((undefined4 *)
                              CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,plVar1)),
                              (byte *)CONCAT22(unaff_SS,&local_148));
        return lVar8;
      }
      if (uVar6 == 0xd8) {
        if (*(long *)((uint *)param_1 + 4) == 0) {
          lVar8 = FUN_1520_0254();
          goto LAB_15c8_1e79;
        }
      }
      else {
        if (uVar6 == 0x167) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1518_0d86((byte *)CONCAT13(uVar11,CONCAT12(uVar10,&local_148)),
                          (ulong *)CONCAT22(unaff_SS,&param_2));
            goto LAB_15c8_1ae6;
          }
          _local_6 = (ulong *)0xffffffff;
          if ((*plVar1 == 4) && (plVar1[1] == 0)) {
            pbVar12 = (byte *)0x0;
            uVar10 = 0;
            uVar11 = 0;
LAB_15c8_1b64:
            uVar6 = FUN_1518_0e36((byte *)CONCAT13(uVar11,CONCAT12(uVar10,pbVar12)),
                                  (long *)CONCAT22(unaff_SS,&param_2));
            _local_6 = (ulong *)(long)(int)uVar6;
          }
          else {
            lVar8 = FUN_1450_17ae((char *)CONCAT13(uVar11,CONCAT12(uVar10,&local_148)),
                                  (long *)CONCAT22(local_20,plVar1));
            local_a._2_2_ = (undefined2)((ulong)lVar8 >> 0x10);
            local_a._0_2_ = (undefined2)lVar8;
            if (lVar8 == 0) {
              pbVar12 = &local_148;
              goto LAB_15c8_1b64;
            }
          }
          uVar10 = SUB41(_local_6,0);
          uVar11 = (undefined1)((ulong)_local_6 >> 8);
          uVar5 = (int)((ulong)_local_6 >> 0x10);
          goto LAB_15c8_1b80;
        }
        if (uVar6 != 0x16d) goto LAB_15c8_190d;
        if (*(long *)((uint *)param_1 + 4) == 0) {
          lVar8 = FUN_1520_0554((ulong *)CONCAT22(unaff_SS,&param_2));
          goto LAB_15c8_1a06;
        }
      }
      goto LAB_15c8_1981;
    }
    if (uVar6 == 0x197) {
LAB_15c8_1976:
      if (*(long *)((uint *)param_1 + 4) == 0) {
        uVar9 = FUN_1518_0382(&param_2,unaff_SS);
        lVar8 = FUN_14e0_035c(plVar1,local_20,uVar9);
        if (plVar1[1] != 0x29) {
          return lVar8;
        }
        if (*(long *)param_1 != 0x197) {
          return lVar8;
        }
        plVar1[1] = 0x71;
        return lVar8;
      }
      goto LAB_15c8_1981;
    }
    if (uVar6 < 0x198) {
      if (uVar6 == 0x18e) {
        if (*(long *)((uint *)param_1 + 4) != 0) {
          local_a = FUN_14e0_0106((long *)CONCAT13(uVar11,CONCAT12(uVar10,&local_16)),
                                  (long *)CONCAT22(local_20,plVar1));
          if (local_a != 0) {
            return local_a;
          }
          FUN_1518_0518(local_16,(long *)&param_2,unaff_SS);
          return local_a;
        }
        local_16 = (ulong *)FUN_1518_047e((ulong *)CONCAT22(unaff_SS,&param_2));
        if ((int)((ulong)local_16 >> 0x10) != 0 || (ulong *)local_16 != (ulong *)0x0) {
          lVar8 = FUN_14e0_03cc((undefined2 *)plVar1,local_20,(long)local_16);
          return lVar8;
        }
        FUN_1450_17e2((undefined4 *)CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,plVar1)),
                      (byte *)0x162801ac);
        return CONCAT22(local_a._2_2_,(undefined2)local_a);
      }
      if (uVar6 != 399) {
        if (uVar6 == 0x195) {
          if (*(long *)((uint *)param_1 + 4) != 0) {
            local_a = FUN_11f8_0950((uint *)CONCAT13(uVar11,CONCAT12(uVar10,&local_12)),plVar1,
                                    local_20);
            if (local_a != 0) {
              return local_a;
            }
            if (local_12 < 1) {
              return 0;
            }
            FUN_1220_0596(0xc,param_2);
            return local_a;
          }
          uVar5 = FUN_1518_05b2((ulong *)CONCAT22(unaff_SS,&param_2));
          cVar4 = (char)uVar5;
          goto LAB_15c8_1a8a;
        }
        if (uVar6 != 0x196) goto LAB_15c8_190d;
        if (*(long *)((uint *)param_1 + 4) != 0) {
          local_a = FUN_11f8_0950((uint *)CONCAT13(uVar11,CONCAT12(uVar10,&local_12)),plVar1,
                                  local_20);
          if (local_a != 0) {
            return local_a;
          }
          FUN_1518_0738(local_12._2_2_ == 0 && (int)local_12 == 0,&param_2,unaff_SS);
          return local_a;
        }
        uVar5 = FUN_1518_06e4(&param_2,unaff_SS);
        uVar6 = (uint)((char)uVar5 == '\0');
        goto LAB_15c8_1a8b;
      }
      if (*(long *)((uint *)param_1 + 4) == 0) {
        FUN_1518_0d2c(CONCAT13(uVar11,CONCAT12(uVar10,local_1e)),
                      (ulong *)CONCAT22(unaff_SS,&param_2));
        FUN_14e0_0474((undefined4 *)CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,plVar1)),
                      (undefined4 *)CONCAT22(unaff_SS,local_1e));
        return CONCAT22(local_a._2_2_,(undefined2)local_a);
      }
      local_a = FUN_14e0_02c0((uint *)CONCAT13(uVar11,CONCAT12(uVar10,local_1e)),plVar1,local_20);
      if (local_a != 0) {
        return local_a;
      }
      uVar5 = FUN_1518_0d48();
      cVar4 = (char)uVar5;
      goto LAB_15c8_1cb3;
    }
    if (uVar6 == 0x1cd) {
      if (*(long *)((uint *)param_1 + 4) != 0) {
        local_a = FUN_11f8_0950((uint *)CONCAT13(uVar11,CONCAT12(uVar10,&local_12)),plVar1,local_20)
        ;
        if (local_a != 0) {
          return local_a;
        }
        FUN_1518_0666((int)local_12,(long *)&param_2,unaff_SS);
        return local_a;
      }
      iVar7 = FUN_1518_05ec((ulong *)CONCAT22(unaff_SS,&param_2));
LAB_15c8_1e78:
      lVar8 = (long)iVar7;
LAB_15c8_1e79:
      FUN_11f8_0984(plVar1,local_20,lVar8);
      return CONCAT22(local_a._2_2_,(undefined2)local_a);
    }
    if (uVar6 == 499) {
      if (*(long *)((uint *)param_1 + 4) == 0) {
        FUN_14e0_04a4((undefined4 *)CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,plVar1)),
                      (int *)CONCAT22(unaff_SS,&param_2));
        return CONCAT22(local_a._2_2_,(undefined2)local_a);
      }
    }
    else {
      if (uVar6 == 0x217) {
        if (*(long *)((uint *)param_1 + 4) == 0) {
          lVar8 = FUN_1528_07ba((ulong *)CONCAT22(unaff_SS,&param_2));
          lVar8 = FUN_14e0_0896(plVar1,local_20,lVar8);
LAB_15c8_1e31:
          uVar5 = (undefined2)lVar8;
          _local_6 = (ulong *)CONCAT22((int)((ulong)lVar8 >> 0x10),local_6);
        }
        else {
          lVar8 = FUN_14e0_0854((long *)CONCAT13(uVar11,CONCAT12(uVar10,&local_e)),plVar1,local_20);
          uVar5 = (undefined2)lVar8;
          _local_6 = (ulong *)CONCAT22((int)((ulong)lVar8 >> 0x10),local_6);
          if (lVar8 == 0) {
            lVar8 = FUN_1528_07e2(local_e,(long *)CONCAT22(unaff_SS,&param_2));
            goto LAB_15c8_1e31;
          }
        }
        puVar3 = _local_6;
        uVar9 = (ulong)_local_6 >> 0x10;
        uVar10 = (undefined1)uVar5;
        uVar11 = (undefined1)((uint)uVar5 >> 8);
        uVar5 = (int)uVar9;
        _local_6 = puVar3;
LAB_15c8_1b80:
        FUN_14f8_00f0(CONCAT22(uVar5,CONCAT11(uVar11,uVar10)),4);
        return CONCAT22(local_a._2_2_,(undefined2)local_a);
      }
      if (uVar6 != 0x2dc) goto LAB_15c8_190d;
      if (*(long *)((uint *)param_1 + 4) == 0) {
        _local_6 = (ulong *)((ulong)_local_6 & 0xffffff);
        FUN_1010_0052(param_2);
        FUN_15c0_eb14((char *)CONCAT22(unaff_SS,&stack0xfffd),'\0',param_2);
        puVar3 = _local_6;
        uVar9 = (ulong)_local_6 >> 0x18;
        iVar7 = (int)(char)uVar9;
        _local_6 = puVar3;
        goto LAB_15c8_1e78;
      }
    }
LAB_15c8_1981:
    uVar13 = 0x800407d6;
  }
  else {
LAB_15c8_190d:
    uVar13 = 0x800407d5;
  }
  uVar2 = *(undefined4 *)param_1;
  uVar5 = (undefined2)uVar2;
  uVar10 = (undefined1)((ulong)uVar2 >> 0x10);
  uVar11 = (undefined1)((ulong)uVar2 >> 0x18);
LAB_15c8_198b:
  lVar8 = FUN_14e0_0020(CONCAT13(uVar11,CONCAT12(uVar10,uVar5)),(int)uVar13,
                        (int)((ulong)uVar13 >> 0x10));
  return lVar8;
}


