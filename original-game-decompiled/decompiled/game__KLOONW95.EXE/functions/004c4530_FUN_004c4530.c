
/* ==== FUN_004c4530 @ 004c4530 ==== 
 * signature: undefined __stdcall FUN_004c4530(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 004c4530-004c541a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c4530(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,uint *param_6
                 )

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  HDC pHVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  BOOL BVar11;
  int iVar12;
  HBITMAP pHVar13;
  ushort uVar14;
  uint uVar15;
  void *this;
  uint *puVar16;
  uint *puVar17;
  HDC pHVar18;
  undefined4 unaff_EBP;
  HDC hdcDest;
  COLORREF local_7c;
  int local_74;
  int local_70;
  uint *local_6c;
  int local_68;
  uint *local_64;
  HGDIOBJ local_60;
  uint local_5c;
  HGDIOBJ local_58;
  HBITMAP local_54;
  undefined4 local_50;
  int local_4c;
  DWORD local_48;
  HBITMAP local_44;
  uint *local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined2 local_30;
  short sStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;
  int local_28;
  short local_24;
  short sStack_22;
  ushort uStack_20;
  undefined2 uStack_1e;
  short local_1c;
  short sStack_1a;
  short local_18;
  short sStack_16;
  undefined4 local_14;
  short local_10;
  short sStack_e;
  short local_a;
  short sStack_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  pHVar6 = DAT_0052adb8;
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_74 = 0;
  local_28 = 0;
  local_3c = 0;
  local_5c = 0;
  local_54 = (HBITMAP)0x0;
  local_70 = 0;
  local_40 = (uint *)0x0;
  local_6c = param_6;
  local_68 = 0;
  DAT_005368a4 = DAT_0052adb8;
  if (((DAT_0052adb8 == DAT_0052a358) && (DAT_0052a2c8 != 0)) && ((ushort)param_5 == 0x24)) {
    param_5 = 0;
  }
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_2[1] >> 8) & 0xc0) == 0xc0) {
    param_2 = *(uint **)*param_2;
  }
  if (((*(int *)(DAT_005365d0 + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x20), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004c541b)) {
    (*pcVar1)(param_1,param_3,param_4,(int)(short)(ushort)param_5,param_6);
    goto LAB_004c5389;
  }
  puVar7 = FUN_004c3efb(param_1,(uint *)&DAT_005368b0);
  puVar8 = FUN_004c3efb(param_2,(uint *)&DAT_005367f0);
  if (*(short *)((int)puVar7 + 10) <= *(short *)((int)puVar7 + 6)) goto LAB_004c5389;
  local_50 = (uint *)(DAT_005365d0 + 2);
  if (((byte)((ushort)*(undefined2 *)(DAT_005365d0 + 6) >> 8) & 0xc0) == 0xc0) {
    local_50 = *(uint **)*local_50;
  }
  uVar2 = *param_1;
  local_34 = (uint)((uVar2 & 0xffff0000) == 0);
  uVar3 = *param_2;
  uVar15 = uVar3 & 0xffff0000;
  local_30 = 0;
  sStack_2e = (short)(uVar15 >> 0x10);
  uStack_20 = (ushort)(uVar15 == 0);
  if ((DAT_0052ad9c != 0) && (0 < (short)param_1[1])) {
    if ((local_34 == 0) ||
       ((((uVar2 & 0xffff0000) == 0 && (uVar2 != 0x7fff)) && ((uVar2 & 0x8000) == 0)))) {
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
  }
  if ((DAT_0052ad9c != 0) && (0 < (short)param_2[1])) {
    if ((uStack_20 == 0) || (((uVar15 == 0 && (uVar3 != 0x7fff)) && ((uVar3 & 0x8000) == 0)))) {
      uStack_20 = 0;
    }
    else {
      uStack_20 = 1;
    }
  }
  uStack_1e = 0;
  if (local_34 != 0) {
    DAT_005368a4 = (HDC)FUN_004c44cb(uVar2);
  }
  if (CONCAT22(uStack_1e,uStack_20) != 0) {
    DAT_0052adb8 = (HDC)FUN_004c44cb(*param_2);
  }
  if ((((*(short *)((int)puVar7 + 0x1e) == 0x10) && ((short)puVar7[8] < 0x10)) &&
      (*(int *)((int)puVar7 + 0x2a) == 0)) ||
     (((*(short *)((int)puVar8 + 0x1e) == 0x10 && ((short)puVar8[8] < 0x10)) &&
      (*(int *)((int)puVar8 + 0x2a) == 0)))) {
    FUN_004e1893();
    goto LAB_004c5389;
  }
  if ((short)param_1[1] < 0) {
    local_38 = *(int **)((int)puVar7 + 0x2a);
    if ((*(byte *)((int)puVar7 + 0x32) & 0x40) != 0) {
      local_54 = (HBITMAP)puVar7[0xf];
    }
    if ((puVar7[0xe] == 0) || (puVar7[0x10] == 0)) {
      local_3c = 0;
    }
    else {
      local_3c = 1;
    }
    if ((local_34 != 0) || (local_3c != 0)) {
      local_38 = *(int **)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
    }
  }
  else {
    local_38 = DAT_0052ac94;
  }
  local_64 = param_2 + 1;
  if ((short)*local_64 < 0) {
    local_5c = puVar8[0xf];
    if ((puVar8[0xe] == 0) || (puVar8[0x10] == 0)) {
      local_28 = 0;
    }
    else {
      local_28 = 1;
    }
    uVar9 = *(undefined4 *)(**(int **)(*(int *)*DAT_00537210 + 0x16) + 0x2a);
    local_2c = (undefined2)uVar9;
    uStack_2a = (undefined2)((uint)uVar9 >> 0x10);
  }
  else {
    local_2c = SUB42(DAT_0052ac94,0);
    uStack_2a = (undefined2)((uint)DAT_0052ac94 >> 0x10);
  }
  if (((short)(ushort)param_5 < 0x20) || (0x27 < (short)(ushort)param_5)) {
    local_48 = *(DWORD *)(&DAT_005254e0 + (param_5 & 0xf) * 4);
  }
  else {
    local_48 = *(DWORD *)(&DAT_005254a0 + (short)(ushort)param_5 * 4);
  }
  if (((DAT_0052adb8 == DAT_0052a358) && (DAT_0052a2c8 != 0)) && ((ushort)param_5 == 3)) {
    local_7c = SetTextColor(DAT_0052adb8,0xffffff);
    local_70 = 1;
  }
  if ((((DAT_0052a3d8 == 0) || ((param_5 & 0xffbf) != 0)) || (local_28 != 0)) ||
     (((0 < (short)*local_64 && (uVar2 = *param_2, (uVar2 & 0xffff0000) == 0)) &&
      ((uVar2 != 0x7fff && ((uVar2 & 0x8000) == 0)))))) {
    DAT_005367c8 = 0;
  }
  else {
    DAT_005367c8 = 1;
  }
  if ((local_54 != (HBITMAP)0x0) &&
     (((CONCAT22(uStack_1e,uStack_20) != 0 || (local_28 != 0)) &&
      (*(int *)(DAT_005365d0 + 0x5c) == 0)))) {
    FUN_004b7253((int)param_1,*param_3,param_3[1],*param_4,param_4[1],local_48);
    goto LAB_004c5389;
  }
  local_1c = (short)*param_3;
  sStack_1a = (short)(*param_3 >> 0x10);
  local_18 = (short)param_3[1];
  sStack_16 = (short)(param_3[1] >> 0x10);
  local_14._0_2_ = (short)*param_4;
  local_14._2_2_ = (short)(*param_4 >> 0x10);
  local_10 = (short)param_4[1];
  sStack_e = (short)(param_4[1] >> 0x10);
  FUN_004c40d1(puVar7,puVar8,(undefined4 *)&local_1c,&local_14);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    if (local_34 != 0) {
      FUN_004da9ef(&local_1c);
    }
    if (((CONCAT22(uStack_1e,uStack_20) != 0) || (local_28 != 0)) &&
       (FUN_004da9ef((short *)&local_14), param_6 != (uint *)0x0)) {
      FUN_004dafc1((int *)param_6);
    }
  }
  local_a = sStack_16 - sStack_1a;
  sStack_8 = local_18 - local_1c;
  sStack_2e = sStack_e - local_14._2_2_;
  sStack_6 = local_10 - (short)local_14;
  if ((sStack_2e == local_a) && (sStack_6 == sStack_8)) {
    local_4c = 1;
  }
  else {
    local_4c = 0;
  }
  if ((((local_a < 1) || (sStack_8 < 1)) || (sStack_2e < 1)) || (sStack_6 < 1)) goto LAB_004c5389;
  sStack_22 = (short)puVar7[8];
  local_60 = (HGDIOBJ)(uint)(sStack_22 == 8);
  if ((*(short *)((int)puVar7 + 0x1e) == 0x10) && (sStack_22 < 0x11)) {
    local_44 = (HBITMAP)0x1;
  }
  else {
    local_44 = (HBITMAP)0x0;
  }
  if ((*(short *)((int)puVar7 + 0x1e) == 0x10) && (0x17 < sStack_22)) {
    local_58 = (HGDIOBJ)0x1;
  }
  else {
    local_58 = (HGDIOBJ)0x0;
  }
  if ((DAT_0052b008 != 0) && (*(int *)(DAT_005365d0 + 0x5c) == DAT_0052b008)) {
    FUN_004e7bcc((int *)param_1,param_3,param_4);
    goto LAB_004c5389;
  }
  puVar16 = (uint *)0x0;
  if (*(int *)(DAT_005365d0 + 0x5c) != 0) {
    if ((local_34 != 0) || (puVar8 = puVar7, local_3c != 0)) {
      pHVar18 = DAT_005368a4;
      if (local_3c != 0) {
        pHVar18 = (HDC)puVar7[0xe];
      }
      puVar8 = (uint *)0x0;
      puVar16 = FUN_004c4393(puVar7,*param_3,param_3[1],pHVar18);
      if (puVar16 != (uint *)0x0) {
        puVar8 = (uint *)*puVar16;
      }
    }
    if (puVar8 != (uint *)0x0) {
      FUN_004d564b(puVar8,param_3,param_4,(ushort)param_5,(uint)local_60,(int)local_44,(int)local_58
                   ,sStack_22);
    }
    if (puVar16 != (uint *)0x0) {
      FUN_0042a1da(puVar16);
    }
    goto LAB_004c5389;
  }
  _DAT_005367e0 = CONCAT22(sStack_1a,local_1c);
  _DAT_005367e4 = CONCAT22(sStack_16,local_18);
  _DAT_005367d0 = CONCAT22(local_14._2_2_,(short)local_14);
  _DAT_005367d4 = CONCAT22(sStack_e,local_10);
  puVar16 = param_6;
  if ((param_2 == local_50) &&
     (((local_34 == 0 || (CONCAT22(uStack_1e,uStack_20) == 0)) || (local_4c != 0)))) {
    puVar17 = *(uint **)(DAT_005365d0 + 0x1c);
    FUN_004c3c23(CONCAT22(uStack_1e,uStack_20),local_28,&local_74,(undefined4 *)&local_1c,&local_14)
    ;
    local_a = sStack_16 - sStack_1a;
    sStack_8 = local_18 - local_1c;
    sStack_2e = sStack_e - local_14._2_2_;
    sStack_6 = local_10 - (short)local_14;
    if ((sStack_2e == local_a) && (sStack_6 == sStack_8)) {
      local_4c = 1;
    }
    else {
      local_4c = 0;
    }
    if (((local_a < 1) || (sStack_8 < 1)) || ((sStack_2e < 1 || (sStack_6 < 1)))) goto LAB_004c5389;
    if ((((puVar17 != (uint *)0x0) && (uVar9 = FUN_004d7565((int *)puVar17), (char)uVar9 == '\0'))
        && (DAT_0052addc != *(int *)(*puVar17 + 10))) &&
       ((*(int *)(*puVar17 + 10) == DAT_0052ade0 ||
        ((CONCAT22(uStack_1e,uStack_20) == 0 && (local_28 == 0)))))) {
      if ((*(int *)(DAT_0052adb4 + 0xe) != 0) &&
         ((CONCAT22(uStack_1e,uStack_20) != 0 || (local_28 != 0)))) {
        FUN_004dafc1((int *)puVar17);
        local_68 = 1;
      }
      if (*(int *)(*puVar17 + 10) != DAT_0052ade0) {
        piVar10 = (int *)FUN_004d7612();
        local_24 = (short)piVar10;
        sStack_22 = (short)((uint)piVar10 >> 0x10);
        FUN_004d76d0(piVar10,(undefined2 *)param_4);
        local_40 = (uint *)FUN_004d7612();
        FUN_004d76f3((int *)puVar17,(int *)CONCAT22(sStack_22,local_24),(int *)local_40);
        FUN_004d7559((uint *)CONCAT22(sStack_22,local_24));
        puVar17 = local_40;
      }
      puVar16 = puVar17;
      if (param_6 != (uint *)0x0) {
        if (local_40 == (uint *)0x0) {
          local_40 = (uint *)FUN_004d7612();
        }
        FUN_004d76f3((int *)puVar17,(int *)param_6,(int *)local_40);
        param_6 = local_40;
        puVar16 = param_6;
      }
    }
  }
  param_6 = puVar16;
  local_50 = (uint *)(CONCAT22(local_50._2_2_,(ushort)param_5) & 0xffffffbf);
  DAT_005367d8 = FUN_004c403b((int)puVar8,(short)local_50);
  if (((local_34 != 0) || (local_3c != 0)) ||
     (bVar4 = true, (*(byte *)((int)puVar7 + 0x32) & 0x20) == 0)) {
    bVar4 = false;
  }
  if (((CONCAT22(uStack_1e,uStack_20) != 0) || (local_28 != 0)) ||
     (this = (void *)0x1, (*(byte *)((int)puVar8 + 0x32) & 0x20) == 0)) {
    this = (void *)0x0;
  }
  if (((local_34 != 0) || (local_3c != 0)) ||
     (((*(byte *)((int)puVar7 + 0x32) & 0x10) == 0 || (bVar4)))) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  sStack_22 = 0;
  if ((((CONCAT22(uStack_1e,uStack_20) != 0) || (local_28 != 0)) ||
      ((*(byte *)((int)puVar8 + 0x32) & 0x10) == 0)) || (bVar5 = true, this != (void *)0x0)) {
    bVar5 = false;
  }
  DAT_005367e8 = (uint)(DAT_0052adb8 == DAT_0052a358);
  if (DAT_005367e8 == 0) {
LAB_004c4d6a:
    if ((bVar4) && ((CONCAT22(uStack_1e,uStack_20) != 0 || (local_28 != 0)))) {
      FUN_004cb8cb(this,(int *)puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),
                   CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                   CONCAT22(sStack_e,local_10),(ushort)param_5,local_48,local_38,
                   (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
      goto LAB_004c5389;
    }
    if (DAT_0052a444 == 0) {
LAB_004c4de0:
      if (local_24 != 0) {
        if (this != (void *)0x0) {
          FUN_004d28d3((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                       CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                       CONCAT22(sStack_e,local_10),(ushort)param_5,local_38,
                       (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
          goto LAB_004c5389;
        }
        goto LAB_004c4e0e;
      }
    }
    else {
      if (local_24 != 0) {
        if ((CONCAT22(uStack_1e,uStack_20) != 0) || (local_28 != 0)) {
          FUN_004d30ff(this,(int *)puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),
                       CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                       CONCAT22(sStack_e,local_10),(ushort)param_5,local_38,
                       (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
          goto LAB_004c5389;
        }
        goto LAB_004c4de0;
      }
LAB_004c4e0e:
      if ((local_24 != 0) && (bVar5)) {
        FUN_004d2f51((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,local_38,
                     (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
        goto LAB_004c5389;
      }
    }
    if (bVar4) {
      if (bVar5) {
        FUN_004cb226((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,local_38,
                     (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
        goto LAB_004c5389;
      }
      if (!bVar4) goto LAB_004c4e94;
      if (this != (void *)0x0) {
        FUN_004cb1fb((int *)puVar7,(int *)puVar8,CONCAT22(sStack_1a,local_1c),
                     CONCAT22(sStack_16,local_18),CONCAT22(local_14._2_2_,(short)local_14),
                     CONCAT22(sStack_e,local_10),(ushort)param_5,local_38,
                     (int *)CONCAT22(uStack_2a,local_2c),(int *)param_6);
        goto LAB_004c5389;
      }
    }
    else {
LAB_004c4e94:
      if ((this != (void *)0x0) && ((local_34 != 0 || (local_3c != 0)))) {
        FUN_004d43ea(puVar7,(int)puVar8,CONCAT22(sStack_1a,local_1c),CONCAT22(sStack_16,local_18),
                     CONCAT22(local_14._2_2_,(short)local_14),CONCAT22(sStack_e,local_10),
                     (ushort)param_5);
        goto LAB_004c5389;
      }
    }
    if ((((DAT_0052a3d8 == 0) || (local_34 != 0)) || (local_3c != 0)) ||
       (((CONCAT22(uStack_1e,uStack_20) == 0 && (local_28 == 0)) ||
        ((local_58 == (HGDIOBJ)0x0 && ((local_44 == (HBITMAP)0x0 && (local_60 == (HGDIOBJ)0x0)))))))
       ) {
      sStack_22 = 0;
      local_38 = (int *)((uint)local_38 & 0xffff);
      pHVar18 = DAT_005368a4;
      if (local_34 == 0) {
        pHVar18 = (HDC)0x0;
        if (local_54 == (HBITMAP)0x0) {
          local_44 = FUN_004c3ace(7,param_1,&local_1c,0);
        }
        else {
          local_44 = local_54;
          if (local_3c != 0) {
            pHVar18 = (HDC)puVar7[0xe];
          }
        }
        if ((local_44 != (HBITMAP)0x0) && (pHVar18 == (HDC)0x0)) {
          pHVar18 = CreateCompatibleDC(DAT_0052adb8);
          local_60 = FUN_004c54d1(pHVar18,local_44);
        }
      }
      hdcDest = DAT_0052adb8;
      if (CONCAT22(uStack_1e,uStack_20) == 0) {
        hdcDest = (HDC)0x0;
        if (local_5c == 0) {
          uVar14 = 7;
          if ((short)local_50 == 0) {
            uVar14 = 5;
          }
          pHVar13 = FUN_004c3ace(uVar14,param_2,(short *)&local_14,0);
          local_2c = SUB42(pHVar13,0);
          uStack_2a = (undefined2)((uint)pHVar13 >> 0x10);
          sStack_22 = local_14._2_2_;
          local_38 = (int *)CONCAT22((short)local_14,(undefined2)local_38);
        }
        else {
          local_2c = (undefined2)local_5c;
          uStack_2a = (undefined2)(local_5c >> 0x10);
          if (local_28 != 0) {
            hdcDest = (HDC)puVar8[0xe];
          }
        }
        if (hdcDest == (HDC)0x0) {
          hdcDest = CreateCompatibleDC(DAT_0052adb8);
          local_58 = FUN_004c54d1(hdcDest,(HGDIOBJ)CONCAT22(uStack_2a,local_2c));
        }
      }
      if (local_4c == 0) {
        StretchBlt(hdcDest,(int)local_14._2_2_ - (int)sStack_22,
                   (int)(short)local_14 - (int)local_38._2_2_,(int)sStack_2e,(int)sStack_6,pHVar18,
                   (int)sStack_1a,(int)local_1c,(int)local_a,(int)sStack_8,local_48);
      }
      else {
        BitBlt(hdcDest,(int)local_14._2_2_ - (int)sStack_22,
               (int)(short)local_14 - (int)local_38._2_2_,(int)sStack_2e,(int)sStack_6,pHVar18,
               (int)sStack_1a,(int)local_1c,local_48);
      }
      if ((local_34 == 0) && (local_3c == 0)) {
        FUN_004c54d1(pHVar18,local_60);
        if (local_44 != local_54) {
          DeleteObject(local_44);
        }
        DeleteDC(pHVar18);
      }
      if ((CONCAT22(uStack_1e,uStack_20) == 0) && (local_28 == 0)) {
        FUN_004c54d1(hdcDest,local_58);
        if (DAT_0052a3dc != 0) {
          FUN_004c3bcf((int)puVar8,CONCAT22(uStack_2a,local_2c));
        }
        if (CONCAT22(uStack_2a,local_2c) != local_5c) {
          if ((((short)*local_64 < 0) && (*(short *)((int)param_2 + 0xe) == -0x4000)) &&
             (puVar8[0xf] == 0)) {
            puVar8[0xf] = CONCAT22(uStack_2a,local_2c);
            puVar8[0xe] = DAT_0052a3e0;
          }
          else {
            if (DAT_0052a3dc == 0) {
              FUN_004c3bcf((int)puVar8,CONCAT22(uStack_2a,local_2c));
            }
            DeleteObject((HGDIOBJ)CONCAT22(uStack_2a,local_2c));
          }
        }
        DeleteDC(hdcDest);
      }
      goto LAB_004c5389;
    }
  }
  else {
    if (((DAT_0052a2cc != 0) && (DAT_0052a3c8 != 0)) &&
       (((DAT_005369f0 != 0 && (DAT_005369c8 <= DAT_005369c0)) ||
        ((DAT_005369f0 == 0 && (DAT_005369cc <= DAT_005369c4)))))) goto LAB_004c5389;
    if (DAT_0052ad60 != 0) goto LAB_004c4d6a;
  }
  if ((DAT_005367e8 != 0) && ((DAT_0052a2cc != 0 && (DAT_0052a3c8 != 0)))) {
    do {
      if (DAT_005369f0 == 0) {
LAB_004c4f54:
        if ((short)local_14 < DAT_005369cc) break;
      }
      else if (local_14._2_2_ < DAT_005369c8) {
        if (DAT_005369f0 == 0) goto LAB_004c4f54;
        break;
      }
      BVar11 = IsRectEmpty((RECT *)&DAT_005369c0);
      if (((BVar11 != 0) ||
          (iVar12 = Escape(DAT_0052a358,3,0,(LPCSTR)0x0,&DAT_005369c0), iVar12 < 0)) ||
         (BVar11 = IsRectEmpty((RECT *)&DAT_005369c0), BVar11 != 0)) goto LAB_004c5389;
      DPtoLP(DAT_0052a358,(LPPOINT)&DAT_005369c0,2);
    } while( true );
  }
  if (bVar4) {
    FUN_004c71ba((int)puVar7,&DAT_0052a404,&DAT_0052a400);
    DAT_0052a408 = 0;
  }
  else {
    FUN_004c3ace(3,param_1,&local_1c,0);
  }
LAB_004c4fe0:
  do {
    if (*(int *)(DAT_0052adb4 + 0x174) == 0) {
      if ((local_4c == 0) || (DAT_005367c8 == 0)) {
        StretchDIBits(DAT_0052adb8,(int)local_14._2_2_,(int)(short)local_14,(int)sStack_2e,
                      (int)sStack_6,(int)sStack_1a,(int)local_1c,(int)local_a,(int)sStack_8,
                      DAT_0052a400,DAT_0052a404,(uint)DAT_0052a408,local_48);
      }
      else {
        SetDIBitsToDevice(DAT_0052adb8,(int)local_14._2_2_,(int)(short)local_14,(int)sStack_2e,
                          (int)sStack_6,(int)sStack_1a,(int)local_1c,0,(int)sStack_8,DAT_0052a400,
                          DAT_0052a404,(uint)DAT_0052a408);
      }
    }
    else {
      FUN_004b6983(local_14._2_2_,(short)local_14,sStack_2e,sStack_6,sStack_1a,local_1c,local_a,
                   sStack_8,DAT_0052a400,DAT_0052a404,local_48);
    }
    if (((DAT_005367e8 == 0) || (DAT_0052a2cc == 0)) || (DAT_0052a3c8 == 0)) break;
    if (DAT_005369f0 == 0) {
LAB_004c5100:
      if (local_10 <= DAT_005369cc) break;
    }
    else if (sStack_e <= DAT_005369c8) {
      if (DAT_005369f0 == 0) goto LAB_004c5100;
      break;
    }
    BVar11 = IsRectEmpty((RECT *)&DAT_005369c0);
    if (((BVar11 != 0) || (iVar12 = Escape(DAT_0052a358,3,0,(LPCSTR)0x0,&DAT_005369c0), iVar12 < 0))
       || (BVar11 = IsRectEmpty((RECT *)&DAT_005369c0), BVar11 != 0)) break;
    DPtoLP(DAT_0052a358,(LPPOINT)&DAT_005369c0,2);
    if (DAT_005369f0 != 0) {
      if (DAT_005369c0 < DAT_005369c8) goto LAB_004c4fe0;
      if (DAT_005369f0 != 0) break;
    }
  } while (DAT_005369c4 < DAT_005369cc);
LAB_004c5389:
  if (local_74 != 0) {
    FUN_004d8a0f(0);
  }
  if (local_70 != 0) {
    SetTextColor(DAT_0052adb8,local_7c);
  }
  DAT_0052ad5c = 1;
  DAT_005367d8 = 0;
  *DAT_005371a8 = *DAT_005371a8 | 0x80;
  if (local_40 != (uint *)0x0) {
    FUN_004d7559(local_40);
  }
  if ((*(int *)(DAT_0052adb4 + 0xe) != 0) &&
     ((CONCAT22(uStack_1e,uStack_20) != 0 || (local_28 != 0)))) {
    if (local_6c != (uint *)0x0) {
      FUN_004db03a((int *)local_6c);
    }
    if (local_68 != 0) {
      FUN_004db03a(*(int **)(DAT_005365d0 + 0x1c));
    }
  }
  DAT_0052adb8 = pHVar6;
  return;
}


