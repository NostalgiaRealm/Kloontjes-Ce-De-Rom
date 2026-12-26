
/* ==== FUN_1600_ac6c @ 1600:ac6c ==== 
 * signature: undefined2 __stdcall16far FUN_1600_ac6c(long param_1)
 * body: 1600:ac6c-1600:ad8a;1600:ad8c-1600:ad90;1600:ad92-1600:adae;1600:adb0-1600:ae14;1600:ae16-1600:ae1a;1600:ae1c-1600:ae24;1600:ae26-1600:af20;1600:af22-1600:afa8
 */

undefined2 __stdcall16far FUN_1600_ac6c(long param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  char cVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint unaff_SS;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long local_370;
  int local_36c;
  char local_258;
  undefined1 local_257 [261];
  byte local_152;
  undefined1 local_151 [261];
  undefined4 local_4c [4];
  undefined4 local_3c [4];
  long local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  undefined2 local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_a = 0;
  local_12 = 0;
  uVar8 = 0;
  local_c = 0;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  plVar5 = (long *)FUN_1010_0052(param_1);
  local_6 = (long *)CONCAT22(uVar8,plVar5);
  iVar6 = FUN_1040_058e(6,param_1);
  uVar13 = (ulong)local_c << 0x10;
  if (iVar6 == 0) {
LAB_1600_af22:
    local_12 = 1;
  }
  else {
    puVar11 = local_4c;
    pcVar10 = (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 4;
      *puVar2 = *(undefined4 *)pcVar1;
    }
    puVar11 = local_3c;
    pcVar10 = (char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0xe;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 4;
      *puVar2 = *(undefined4 *)pcVar1;
    }
    piVar7 = (int *)FUN_12d0_0c52();
    local_e = FUN_1580_0e90((undefined2 *)&local_1c,unaff_SS,0x2936,(uint *)&UINT_1628_1620,
                            (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar8,piVar7));
    uVar13 = CONCAT22(uVar8,local_e);
    uVar9 = uVar8 | local_e;
    if (uVar9 != 0) goto LAB_1600_af27;
    local_c = uVar8;
    piVar7 = (int *)FUN_12d0_0c52();
    uVar8 = FUN_1580_0e90((undefined2 *)&local_28,unaff_SS,0x2976,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar9,piVar7));
    uVar13 = CONCAT22(uVar9,uVar8);
    uVar8 = uVar9 | uVar8;
    if (uVar8 != 0) goto LAB_1600_af27;
    local_c = uVar9;
    piVar7 = (int *)FUN_12d0_0c52();
    uVar9 = FUN_1580_0e90((undefined2 *)&local_24,unaff_SS,0x2966,(uint *)&UINT_1628_1620,
                          (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(uVar8,piVar7));
    uVar13 = CONCAT22(uVar8,uVar9);
    if (uVar8 != 0 || uVar9 != 0) goto LAB_1600_af27;
    local_c = uVar8;
    cVar4 = FUN_15c0_eda2((int *)local_6);
    if (cVar4 == '\0') {
      puVar12 = (uint *)&UINT_1628_15c0;
      lVar14 = FUN_15c0_f3d4(0x104,ZEXT24(&local_258) << 0x10,CONCAT22(0x10,unaff_SS),local_6);
      if (lVar14 == 0) {
        puVar12 = (uint *)&UINT_1628_1608;
        FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_258),(char *)0xccfa,
                      (uint *)&UINT_1628_1620);
      }
      puVar3 = (undefined2 *)((int)*local_1c + 0xc);
      uVar13 = (*(code *)*puVar3)(puVar12,(undefined4 *)local_1c,(int)((ulong)local_1c >> 0x10),
                                  local_257);
      local_c = (uint)(uVar13 >> 0x10);
    }
    else {
      uVar8 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,&local_370),param_1,(int *)local_6);
      uVar13 = CONCAT22(local_c,uVar9);
      if (uVar8 != 0) goto LAB_1600_af22;
      if (local_36c == 4) {
        FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,&local_152),&local_370,unaff_SS);
      }
      else {
        FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_152),
                      (long *)CONCAT22(unaff_SS,&local_370));
      }
      puVar12 = (uint *)&UINT_1628_1608;
      puVar3 = (undefined2 *)((int)*local_1c + 0x1c);
      uVar13 = (*(code *)*puVar3)((uint *)&UINT_1628_1608,(undefined4 *)local_1c,
                                  (int)((ulong)local_1c >> 0x10),local_151);
      local_c = (uint)(uVar13 >> 0x10);
      if (local_2c == 0) {
        lVar14 = FUN_14a0_0970((long *)CONCAT22(unaff_SS,&local_370));
        if (lVar14 == 0) {
          local_12 = 1;
        }
        uVar13 = (ulong)(lVar14 != 0);
        goto LAB_1600_af27;
      }
    }
    if (uVar13 == 0) {
      puVar3 = (undefined2 *)((int)*local_24 + 0x10);
      uVar13 = (*(code *)*puVar3)(puVar12,(undefined4 *)local_24,(int)((ulong)local_24 >> 0x10),0,0,
                                  2,0,local_4c);
      local_c = (uint)(uVar13 >> 0x10);
      if (uVar13 == 0) {
        puVar3 = (undefined2 *)((int)*local_20 + 0xc);
        lVar14 = (*(code *)*puVar3)(puVar12,(undefined4 *)local_20,(int)((ulong)local_20 >> 0x10),1,
                                    0,&local_18);
        uVar13 = (ulong)local_c << 0x10;
        while (lVar14 == 0) {
          puVar3 = (undefined2 *)((int)*local_18 + 0x10);
          lVar15 = (*(code *)*puVar3)(puVar12,(undefined4 *)local_18,(int)((ulong)local_18 >> 0x10),
                                      &local_14);
          local_c = (uint)((ulong)lVar15 >> 0x10);
          if (lVar15 == 0) {
            uVar13 = 0;
            if (local_14 == local_10) goto LAB_1600_af22;
            puVar3 = (undefined2 *)((int)*local_18 + 8);
            (*(code *)*puVar3)();
            local_18 = (undefined4 *)0x0;
          }
          puVar3 = (undefined2 *)((int)*local_20 + 0xc);
          lVar14 = (*(code *)*puVar3)(puVar12,(undefined4 *)local_20,(int)((ulong)local_20 >> 0x10),
                                      1,0,&local_18);
          uVar13 = CONCAT22(local_c,(int)lVar15);
        }
      }
    }
  }
LAB_1600_af27:
  local_c = (uint)(uVar13 >> 0x10);
  if (local_28 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_28 + 8);
    (*(code *)*puVar3)();
  }
  if (local_1c != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_1c + 8);
    (*(code *)*puVar3)();
  }
  if (local_24 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_24 + 8);
    (*(code *)*puVar3)();
  }
  if (local_20 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_20 + 8);
    (*(code *)*puVar3)();
  }
  if (local_18 != (undefined4 *)0x0) {
    puVar3 = (undefined2 *)((int)*local_18 + 8);
    (*(code *)*puVar3)();
  }
  if (local_c != 0 || (int)uVar13 != 0) {
    local_12 = 0;
  }
  return local_12;
}


