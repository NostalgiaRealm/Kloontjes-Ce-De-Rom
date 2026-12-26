
/* ==== FUN_15c8_896c @ 15c8:896c ==== 
 * signature: long __stdcall16far FUN_15c8_896c(uint * param_1, long param_2)
 * body: 15c8:896c-15c8:89f0;15c8:89f2-15c8:8a1e;15c8:8a20-15c8:8a3e;15c8:8a40-15c8:8aa6;15c8:8aa8-15c8:8af4;15c8:8af6-15c8:8b02;15c8:8b04-15c8:8b38;15c8:8b3a-15c8:8b46;15c8:8b48-15c8:8b7c;15c8:8b7e-15c8:8b8a;15c8:8b8c-15c8:8bc0;15c8:8bc2-15c8:8bce;15c8:8bd0-15c8:8c04;15c8:8c06-15c8:8c10;15c8:8c12-15c8:8c1e;15c8:8c20-15c8:8c54;15c8:8c56-15c8:8c60;15c8:8c62-15c8:8c6e;15c8:8c70-15c8:8c86;15c8:8c88-15c8:8c92;15c8:8c94-15c8:8cb0;15c8:8cb2-15c8:8d22;15c8:8d24-15c8:8d4f
 */

long __stdcall16far FUN_15c8_896c(uint *param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined4 uVar12;
  long local_1a;
  long local_16;
  uint local_12;
  int iStack_10;
  uint local_c;
  undefined4 local_a;
  long *local_6;
  uint uVar11;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  local_a = *(long **)(puVar5 + 2);
  local_6 = &param_2;
  lVar7 = FUN_13f8_008c(param_1);
  if (lVar7 != -0x7ffbf82b) {
    return lVar7;
  }
  local_c = 0;
  uVar11 = *param_1;
  uVar4 = puVar5[1];
  if (uVar4 != 0) goto LAB_15c8_89e2;
  plVar1 = (long *)local_a;
  if (uVar11 == 0x21d) {
    if (*(long *)(puVar5 + 4) != 0) {
      lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
      local_c = (uint)((ulong)lVar7 >> 0x10);
      if (local_c != 0 || (int)lVar7 != 0) {
        return lVar7;
      }
      FUN_1528_03da((char)_local_12,(int)((ulong)_local_12 >> 0x10),&param_2,unaff_SS);
      return CONCAT22(local_c,(int)lVar7);
    }
    uVar8 = FUN_1528_03aa((long *)CONCAT22(unaff_SS,&param_2));
  }
  else if (uVar11 < 0x21e) {
    if (uVar11 == 0x9d) {
      if (*(long *)(puVar5 + 4) == 0) {
        lVar7 = FUN_15c8_88d6((long *)CONCAT22(unaff_SS,&local_16),param_2);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (local_c != 0 || (int)lVar7 != 0) {
          return lVar7;
        }
        if (local_16 == 0) {
          return lVar7;
        }
        FUN_14e0_0902((long *)local_a,(int)((ulong)local_a >> 0x10),local_16);
        return CONCAT22(local_c,(int)lVar7);
      }
      uVar12 = 0x800407d6;
      uVar11 = 0;
LAB_15c8_8a2f:
      uVar9 = CONCAT22(uVar11,*param_1);
      goto LAB_15c8_8a32;
    }
    if (uVar11 == 0x218) {
      if (*(long *)(puVar5 + 4) == 0) {
        uVar6 = FUN_1528_0136((long *)CONCAT22(unaff_SS,&param_2));
        lVar7 = FUN_14e0_035c(plVar1,(int)((ulong)local_a >> 0x10),CONCAT22(uVar4,uVar6));
        return lVar7;
      }
      lVar7 = FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_1a),local_a);
      local_c = (uint)((ulong)lVar7 >> 0x10);
      if (local_c != 0 || (int)lVar7 != 0) {
        return lVar7;
      }
      FUN_1528_0186((int)local_1a,(int)((ulong)local_1a >> 0x10),&param_2,unaff_SS);
      return CONCAT22(local_c,(int)lVar7);
    }
    if (uVar11 == 0x219) {
      if (*(long *)(puVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (local_c != 0 || (int)lVar7 != 0) {
          return lVar7;
        }
        FUN_1528_022a((char)_local_12,(int)((ulong)_local_12 >> 0x10),&param_2,unaff_SS);
        return CONCAT22(local_c,(int)lVar7);
      }
      uVar8 = FUN_1528_01fa((long *)CONCAT22(unaff_SS,&param_2));
    }
    else if (uVar11 == 0x21a) {
      if (*(long *)(puVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (local_c != 0 || (int)lVar7 != 0) {
          return lVar7;
        }
        FUN_1528_0296((char)_local_12,(int)((ulong)_local_12 >> 0x10),&param_2,unaff_SS);
        return CONCAT22(local_c,(int)lVar7);
      }
      uVar8 = FUN_1528_0266((long *)CONCAT22(unaff_SS,&param_2));
    }
    else {
      if (uVar11 != 0x21c) goto LAB_15c8_89e2;
      if (*(long *)(puVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (lVar7 != 0) {
          return lVar7;
        }
        FUN_1528_036e((char)_local_12,(int)((ulong)_local_12 >> 0x10),&param_2,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      uVar8 = FUN_1528_033e((long *)CONCAT22(unaff_SS,&param_2));
    }
  }
  else {
    if (uVar11 == 0x263) {
      if (*(long *)(puVar5 + 4) != 0) {
LAB_15c8_8c7a:
        uVar12 = 0x800407d6;
        uVar9 = *(undefined4 *)param_1;
LAB_15c8_8a32:
        lVar7 = FUN_14e0_0020(uVar9,(int)uVar12,(int)((ulong)uVar12 >> 0x10));
        return lVar7;
      }
      iVar3 = FUN_15c8_867c(param_2);
LAB_15c8_8ca7:
      uVar8 = (ulong)iVar3;
      plVar10 = local_a;
      goto LAB_15c8_8d40;
    }
    if (uVar11 < 0x264) {
      if (uVar11 == 0x21e) {
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (local_c != 0 || (int)lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_0450(iStack_10 != 0 || local_12 != 0,&param_2,unaff_SS);
          return CONCAT22(local_c,(int)lVar7);
        }
        bVar2 = FUN_1528_0416((long *)CONCAT22(unaff_SS,&param_2));
      }
      else {
        if (uVar11 != 0x220) {
LAB_15c8_89e2:
          uVar12 = 0x800407d5;
          uVar11 = puVar5[1];
          goto LAB_15c8_8a2f;
        }
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (local_c != 0 || (int)lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_05b8(iStack_10 != 0 || local_12 != 0,&param_2,unaff_SS);
          return CONCAT22(local_c,(int)lVar7);
        }
        bVar2 = FUN_1528_057e((long *)CONCAT22(unaff_SS,&param_2));
      }
    }
    else {
      if (uVar11 == 0x269) {
        if (*(long *)(puVar5 + 4) != 0) goto LAB_15c8_8c7a;
        iVar3 = FUN_15c8_8652(param_2);
        goto LAB_15c8_8ca7;
      }
      if (uVar11 == 0x26a) {
        if (*(long *)(puVar5 + 4) != 0) {
          lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar7 >> 0x10);
          if (local_c != 0 || (int)lVar7 != 0) {
            return lVar7;
          }
          FUN_1528_0302((int)_local_12,(int)((ulong)_local_12 >> 0x10),&param_2,unaff_SS);
          return CONCAT22(local_c,(int)lVar7);
        }
        uVar8 = FUN_1528_02d2((long *)CONCAT22(unaff_SS,&param_2));
        goto LAB_15c8_8d3a;
      }
      if (uVar11 != 0x2af) goto LAB_15c8_89e2;
      if (*(long *)(puVar5 + 4) != 0) {
        lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_12),(long *)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar7 >> 0x10);
        if (local_c != 0 || (int)lVar7 != 0) {
          return lVar7;
        }
        FUN_1528_04ec(iStack_10 != 0 || local_12 != 0,&param_2,unaff_SS);
        return CONCAT22(local_c,(int)lVar7);
      }
      bVar2 = FUN_1528_04ac((long *)CONCAT22(unaff_SS,&param_2));
    }
    uVar8 = (ulong)(uint)(int)bVar2;
  }
LAB_15c8_8d3a:
  plVar10 = (long *)CONCAT22((int)((ulong)local_a >> 0x10),plVar1);
LAB_15c8_8d40:
  FUN_11f8_0984((long *)plVar10,(int)((ulong)plVar10 >> 0x10),uVar8);
  return (ulong)local_c << 0x10;
}


