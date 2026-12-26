
/* ==== FUN_004fcbe1 @ 004fcbe1 ==== 
 * signature: undefined4 __stdcall FUN_004fcbe1(HWND param_1, int param_2, undefined4 * param_3, byte * param_4, byte param_5, ushort param_6, int param_7, undefined1 param_8, undefined4 param_9)
 * body: 004fcbe1-004fd744
 */

ushort * FUN_004fcbe1(HWND param_1,int param_2,undefined4 *param_3,byte *param_4,byte param_5,
                     ushort param_6,int param_7,undefined1 param_8,undefined4 param_9)

{
  byte bVar1;
  HWND pHVar2;
  ushort *puVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  BOOL BVar7;
  int *piVar8;
  HCURSOR dwNewLong;
  undefined4 uVar9;
  HWND pHVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  short sVar16;
  undefined4 unaff_EBP;
  ushort *puVar17;
  short sVar18;
  tagRECT *lpRect;
  byte local_1a8 [256];
  tagRECT local_a8;
  undefined4 local_98;
  byte *local_94;
  HINSTANCE local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  undefined4 local_78;
  int local_74;
  undefined *local_70;
  undefined1 local_6c [12];
  short local_60;
  int local_5c;
  tagPOINT local_58;
  tagRECT local_50;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  tagRECT local_30;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  short sStack_12;
  ushort *local_10;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar18 = 0;
  sVar16 = 0;
  sVar4 = FUN_004d9f64(0);
  if (sVar4 == -1) {
    return (ushort *)0;
  }
  local_1c = *param_3;
  local_18 = param_3[1];
  if ((((DAT_005270fc & 1) != 0) && (DAT_005278e8 == 0)) &&
     ((param_6 == 0 || (((param_6 == 4 || (param_6 == 8)) || (param_6 == 0xc)))))) {
    FUN_004fec86((short *)&local_1c,0,1);
  }
  local_74 = FUN_004fd7e9();
  pHVar10 = DAT_0053742c;
  local_58.y = 0;
  local_58.x = 0;
  if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
    sVar4 = 0;
  }
  else {
    iVar5 = FUN_004a76e2(param_4 + 1,local_1a8,(ushort)*param_4);
    sVar4 = (short)iVar5;
  }
  local_1a8[sVar4] = 0;
  local_10 = (ushort *)param_2;
  if (param_2 == 0) {
    local_10 = FUN_004a7cfb(0x9c);
  }
  pHVar2 = DAT_005371b4;
  if (local_10 == (ushort *)0x0) {
    return (ushort *)0;
  }
  DAT_005364b8 = param_6 & 0xff;
  local_20 = 0;
  DAT_0052b248 = 0;
  local_3c = 0;
  local_30.bottom = 0;
  switch(param_6) {
  case 0:
    if (DAT_005278e8 == 0) {
      local_c = 0x44cc0000;
      iVar5 = GetSystemMetrics(0x21);
      sVar16 = (short)iVar5;
      iVar5 = GetSystemMetrics(0x20);
      sVar18 = (short)iVar5;
      DAT_005364b8 = DAT_005364b8 | 0x1000;
    }
    else if (DAT_0052b1c8 == 0) {
      ClientToScreen(DAT_005371b4,&local_58);
      local_c = 0x84c800c0;
      local_30.bottom = 1;
      iVar5 = GetSystemMetrics(8);
      sVar16 = (short)iVar5;
      iVar5 = GetSystemMetrics(7);
      sVar18 = (short)iVar5;
      local_3c = 1;
      pHVar10 = pHVar2;
    }
    else {
      local_c = 0x44cc0040;
      iVar5 = GetSystemMetrics(0x21);
      sVar16 = (short)iVar5;
      iVar5 = GetSystemMetrics(0x20);
      sVar18 = (short)iVar5;
    }
    GetSystemMetrics(4);
    break;
  case 1:
    local_c = 0x80400000;
    local_30.bottom = 1;
    if ((3 < (byte)DAT_00537420) || (((byte)DAT_00537420 == 3 && (0x94 < DAT_00537420._1_1_)))) {
      local_c = 0x80400004;
    }
    iVar5 = GetSystemMetrics(8);
    iVar11 = 7;
    sVar16 = (short)iVar5;
    goto LAB_004fcf5d;
  case 2:
  case 3:
    local_c = (-(uint)(DAT_005278e8 == 0) & 0xc4000000) + 0x80800000;
    goto LAB_004fcf50;
  case 4:
  case 0x10:
    local_c = 0x44c80000;
    goto LAB_004fcf48;
  case 5:
    local_c = 0x84c800c0;
    local_30.bottom = 1;
    if ((3 < (byte)DAT_00537420) || (((byte)DAT_00537420 == 3 && (0x94 < DAT_00537420._1_1_)))) {
      local_c = 0x84c800c4;
    }
    GetSystemMetrics(4);
    iVar5 = GetSystemMetrics(8);
    sVar16 = (short)iVar5;
    iVar5 = GetSystemMetrics(7);
    sVar18 = (short)iVar5;
    local_3c = 1;
    break;
  default:
    uVar14 = param_6 & 0xf;
    if (uVar14 == 1) {
      DAT_0052b248 = 1;
      local_20 = 1;
      local_c = 0x44c00000;
      local_30.bottom = 8;
      pHVar10 = pHVar2;
      sVar18 = DAT_0052b214;
      sVar16 = DAT_0052b218;
    }
    else if (uVar14 == 3) {
      DAT_0052b248 = 1;
      local_c = 0x44c00000;
      local_30.bottom = 8;
      local_20 = 1;
      iVar5 = GetSystemMetrics(0x21);
      iVar11 = GetSystemMetrics(0x20);
      DAT_005364b8 = DAT_005364b8 | 0x1000;
      pHVar10 = pHVar2;
      sVar18 = (short)iVar11;
      sVar16 = (short)iVar5;
    }
    else {
      if (uVar14 == 5) {
        local_c = 0x44800000;
        goto LAB_004fcf50;
      }
      if (uVar14 == 0xf) {
        local_20 = 1;
        local_c = 0x80800000;
        pHVar10 = pHVar2;
        sVar18 = 1;
        sVar16 = 1;
      }
    }
    break;
  case 8:
    local_c = 0x44cd0000;
    GetSystemMetrics(4);
    iVar5 = GetSystemMetrics(0x21);
    sVar16 = (short)iVar5;
    iVar5 = GetSystemMetrics(0x20);
    sVar18 = (short)iVar5;
    DAT_005364b8 = DAT_005364b8 | 0x1000;
    break;
  case 0xc:
    local_c = 0x44c90000;
LAB_004fcf48:
    GetSystemMetrics(4);
LAB_004fcf50:
    iVar5 = GetSystemMetrics(6);
    iVar11 = 5;
    sVar16 = (short)iVar5;
LAB_004fcf5d:
    iVar5 = GetSystemMetrics(iVar11);
    sVar18 = (short)iVar5;
  }
  local_5c = 0;
  if ((local_c & 0x80000000) == 0) {
    if (local_20 == 0) {
      if (DAT_005278e8 != 0) {
        if (DAT_0052b1c8 == 0) {
          local_c = local_c & 0xbfffffff;
          local_c = local_c | 0x80000000;
          pHVar10 = DAT_005371b4;
        }
        if (DAT_005278e8 != 0) goto LAB_004fcfbb;
      }
      local_5c = 1;
    }
    else {
      DAT_005364b8 = DAT_005364b8 | 0x4000;
    }
LAB_004fcfbb:
    ClientToScreen(pHVar10,&local_58);
  }
  else {
    DAT_005364b8 = DAT_005364b8 | 0x2000;
  }
  if (DAT_005278e8 != 0) {
    DAT_005364b8 = DAT_005364b8 | 0x8000;
  }
  GetClientRect(pHVar10,&local_a8);
  uVar14 = local_1c._2_2_ - (short)local_58.x;
  local_6 = (short)local_1c - (short)local_58.y;
  uVar15 = local_c >> 0x10 & 0xc0;
  local_14 = 0;
  sStack_12 = (short)uVar15;
  if (uVar15 == 0xc0) {
    if (-(int)(short)uVar14 != (int)sVar18 && (int)(short)uVar14 <= -(int)sVar18) {
      uVar14 = -sVar18;
    }
    uVar6 = local_a8.right - DAT_005277a0;
    uVar15 = (uint)uVar14;
    if (((int)uVar6 < (int)(short)uVar14) && (uVar15 = uVar6, (int)uVar6 < 1)) {
      uVar15 = 0;
    }
    uVar14 = (ushort)uVar15;
    if (-(int)local_6 != (int)sVar16 && (int)local_6 <= -(int)sVar16) {
      local_6 = -sVar16;
    }
    iVar5 = local_a8.bottom - DAT_005277a4;
    if (iVar5 < local_6) {
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      local_6 = (short)iVar5;
    }
  }
  local_50.left = (LONG)(short)uVar14;
  local_50.top = (LONG)local_6;
  local_50.right = ((int)local_18._2_2_ - (int)local_1c._2_2_) + local_50.left;
  local_50.bottom = ((int)(short)local_18 - (int)(short)local_1c) + local_50.top;
  FUN_004fbdd2((uint)(pHVar10 == DAT_0053742c),&local_50,DAT_0052b248,local_c,local_30.bottom,
               local_18._2_2_ - local_1c._2_2_,(short)local_18 - (short)local_1c,&local_34,&local_40
              );
  DAT_0052b244 = local_10;
  DAT_0052b240 = 1;
  sStack_12 = (short)local_50.left;
  local_6 = (short)local_50.top;
  local_38 = local_c;
  if ((DAT_00537420 == 3) && ((local_c & 0x90000) != 0)) {
    local_38 = local_c & 0xfff6ffff;
  }
  if (((((DAT_005270fc & 1) == 0) || (pHVar10 != DAT_0053742c)) || (local_30.bottom != 0)) ||
     ((local_c & 0x40000000) == 0)) {
    if (param_1 == (HWND)0x0) {
      param_1 = CreateWindowExA(local_30.bottom,DAT_005373c0,(LPCSTR)local_1a8,local_38,
                                (int)(short)local_50.left,(int)(short)local_50.top,local_34,local_40
                                ,pHVar10,(HMENU)0x0,DAT_005373f8,(LPVOID)0x0);
    }
  }
  else {
    local_94 = local_1a8;
    local_c = local_c | 0xd0000;
    local_38 = local_38 | 0xd0000;
    local_98 = DAT_005373c4;
    DAT_005364b8 = DAT_005364b8 | 0x200;
    local_90 = DAT_005373f8;
    if ((DAT_005270fc & 0x2000) == 0) {
      BVar7 = IsZoomed(DAT_005371b4);
      if (BVar7 == 0) {
        local_8c = (int)sStack_12 + (int)sVar18;
      }
      else {
        local_8c = (int)sStack_12;
      }
      local_88 = (int)local_6 + (int)sVar16;
      local_84 = local_34;
      local_80 = local_40;
    }
    else {
      local_80 = -0x80000000;
      local_84 = -0x80000000;
      local_88 = -0x80000000;
      local_8c = -0x80000000;
    }
    local_7c = local_38;
    FUN_005002f4((int)&local_98);
    local_78 = 0;
    param_1 = (HWND)SendMessageA(DAT_0053742c,0x220,0,(LPARAM)&local_98);
  }
  if (param_1 == (HWND)0x0) {
    DAT_0052b240 = 0;
    DAT_0052b244 = (ushort *)0x0;
    return (ushort *)0;
  }
  FUN_004dc5bc(&local_70);
  puVar17 = local_10 + 0x41;
  piVar8 = FUN_004a7c33(0x1a);
  *(int **)puVar17 = piVar8;
  if (piVar8 == (int *)0x0) {
    return (ushort *)0;
  }
  *(HWND *)(*piVar8 + 0x10) = param_1;
  *(ushort *)(**(int **)puVar17 + 0x14) = DAT_005364b8;
  *(ushort *)(**(int **)puVar17 + 0x16) = *(ushort *)(**(int **)puVar17 + 0x16) & 0xfffe;
  uVar14 = *(ushort *)(**(int **)puVar17 + 0x16);
  *(ushort *)(**(int **)puVar17 + 0x16) = ((ushort)(param_2 != 0) * 2 ^ uVar14) & 2 ^ uVar14;
  *(ushort *)(**(int **)puVar17 + 0x16) = *(ushort *)(**(int **)puVar17 + 0x16) & 0xfffb;
  *(ushort *)(**(int **)puVar17 + 0x16) = *(ushort *)(**(int **)puVar17 + 0x16) & 0xfff7;
  uVar14 = *(ushort *)(**(int **)puVar17 + 0x16);
  *(ushort *)(**(int **)puVar17 + 0x16) = ((short)DAT_0052b248 << 4 ^ uVar14) & 0x10 ^ uVar14;
  if ((DAT_005270fc & 1) == 0) {
    if (((local_5c == 0) && (DAT_0052b1c8 == 0)) || (pHVar10 != DAT_0053742c)) goto LAB_004fd347;
    bVar1 = local_c._3_1_ & 0x40;
  }
  else {
    bVar1 = DAT_005364b8._1_1_ & 2;
  }
  if (bVar1 != 0) {
    *(byte *)(**(int **)puVar17 + 0x16) = *(byte *)(**(int **)puVar17 + 0x16) | 4;
  }
LAB_004fd347:
  SetPropA(param_1,(LPCSTR)(uint)DAT_005271bc,(HANDLE)0x1);
  SetWindowLongA(param_1,0x1e,(LONG)local_10);
  SetWindowLongA(param_1,0x22,DAT_00527710);
  SetWindowWord(param_1,0x26,(WORD)(local_c >> 0x10));
  GetClientRect(param_1,&local_50);
  FUN_004dece3((undefined2 *)&local_1c,(short)local_50.left,(short)local_50.top,
               (short)local_50.right,(short)local_50.bottom);
  dwNewLong = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  SetClassLongA(param_1,-0xc,(LONG)dwNewLong);
  DAT_00527ea8 = 0;
  DAT_0052adb8 = GetDC(param_1);
  DAT_0052adc0 = DAT_0052adb8;
  FUN_004ddd7b(local_10);
  FUN_004de200(local_18._2_2_ - local_1c._2_2_,(short)local_18 - (short)local_1c);
  FUN_004ff19d((int)local_10,param_1);
  FUN_004d9f3c(DAT_0052adb8);
  *(HWND *)(DAT_0052adb4 + 6) = param_1;
  FUN_004da586((int)local_10,(ushort)param_5);
  FUN_004d4b67();
  FUN_004d898d(1);
  local_10[0x36] = 0xc;
  *(int *)(local_10 + 0x3f) = (int)(short)param_6;
  *(byte *)((int)local_10 + 0x6f) = (byte)DAT_005270fc & 1;
  *(undefined1 *)(local_10 + 0x38) = param_8;
  *(undefined1 *)((int)local_10 + 0x71) = 0;
  uVar9 = FUN_004da193(sStack_12,local_6,(short)local_34 + sStack_12,(short)local_40 + local_6);
  *(undefined4 *)(local_10 + 0x39) = uVar9;
  GetClientRect(param_1,(LPRECT)local_6c);
  ClientToScreen(param_1,(LPPOINT)local_6c);
  ClientToScreen(param_1,(LPPOINT)(local_6c + 8));
  uVar9 = FUN_004da193(local_6c._0_2_,local_6c._4_2_,local_6c._8_2_,local_60);
  *(undefined4 *)(local_10 + 0x3b) = uVar9;
  uVar9 = FUN_004da193(local_6c._0_2_,local_6c._4_2_,local_6c._8_2_,local_60);
  *(undefined4 *)(local_10 + 0x3d) = uVar9;
  puVar13 = (undefined4 *)**(int **)puVar17;
  *puVar13 = local_1c;
  puVar13[1] = local_18;
  pHVar10 = *(HWND *)(**(int **)puVar17 + 0x10);
  local_14 = SUB42(pHVar10,0);
  sStack_12 = (short)((uint)pHVar10 >> 0x10);
  GetWindowRect(pHVar10,&local_30);
  sVar16 = (short)local_30.bottom - (short)local_30.top;
  sVar18 = (short)local_30.right - (short)local_30.left;
  GetClientRect((HWND)CONCAT22(sStack_12,local_14),&local_30);
  local_6 = ((short)local_30.top - (short)local_30.bottom) + sVar16;
  sVar16 = (sVar18 - (short)local_30.right) + (short)local_30.left;
  if (local_6 < 0) {
    local_6 = 0;
  }
  if (sVar16 < 0) {
    sVar16 = 0;
  }
  lpRect = &local_30;
  pHVar10 = GetParent((HWND)CONCAT22(sStack_12,local_14));
  GetClientRect(pHVar10,lpRect);
  iVar11 = GetSystemMetrics(0x20);
  iVar12 = GetSystemMetrics(0x21);
  puVar3 = local_10;
  iVar5 = **(int **)puVar17;
  *(short *)(iVar5 + 8) = -(short)iVar12;
  *(short *)(iVar5 + 10) = -(short)iVar11;
  *(short *)(iVar5 + 0xc) = (-local_6 - (short)local_30.top) + (short)local_30.bottom;
  *(short *)(iVar5 + 0xe) = (-sVar16 - (short)local_30.left) + (short)local_30.right;
  if ((param_4 == (byte *)0x0) || (*param_4 == 0)) {
    puVar13 = FUN_004a7c33(1);
    *(undefined4 **)(puVar3 + 0x43) = puVar13;
    if (puVar13 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar13 = 0;
    }
  }
  else {
    puVar13 = FUN_004a7c33(*param_4 + 1);
    *(undefined4 **)(puVar3 + 0x43) = puVar13;
    if (puVar13 != (undefined4 *)0x0) {
      FUN_004dfb3e(param_4,(byte *)*puVar13);
    }
  }
  local_10[0x45] = 0;
  local_10[0x46] = 0;
  local_10[0x47] = 0;
  local_10[0x4a] = 0;
  local_10[0x4b] = 0;
  *(undefined4 *)(local_10 + 0x4c) = param_9;
  DAT_0052b240 = 0;
  DAT_0052b244 = (ushort *)0x0;
  if (local_3c == 0) {
    if ((local_c & 0x80000) != 0) {
      FUN_004fc017(param_1);
    }
  }
  else {
    FUN_0042f27e();
  }
  if ((DAT_00537420 == 3) && (0x40 < local_34)) {
    uVar15 = GetWindowLongA(param_1,-0x10);
    if ((local_c & 0x90000) != 0) {
      SetWindowLongA(param_1,-0x10,uVar15 & 0xfff6ffff | local_c & 0x90000);
      SetWindowPos(param_1,(HWND)0x0,0,0,0,0,0x37);
    }
  }
  *(int *)(local_10 + 0x48) = *DAT_005373e4;
  *DAT_005373e4 = (int)local_10;
  DAT_005360b0 = 0;
  if (param_7 == -1) {
    if (param_5 != 0) {
      FUN_004fc851((int)local_10,1,(uint)(local_20 == 0),1);
      if (local_20 == 0) {
        FUN_004fc93b(local_74,(int)local_10,(uint)((local_c & 0x80000000) == 0));
      }
    }
  }
  else {
    FUN_004fe93e((int)local_10,param_7);
    if (param_5 != 0) {
      FUN_004fc851((int)local_10,1,1,1);
    }
  }
  FUN_004c0a87();
  FUN_004debdf(local_70);
  FUN_0043ee67();
  if ((param_5 != 0) && ((*(byte *)(**(int **)puVar17 + 0x16) & 4) != 0)) {
    FUN_004628db(param_1);
  }
  DAT_0052b1c8 = 0;
  return local_10;
}


