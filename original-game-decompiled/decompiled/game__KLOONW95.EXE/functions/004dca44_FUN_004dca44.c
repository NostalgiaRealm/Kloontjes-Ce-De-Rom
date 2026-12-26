
/* ==== FUN_004dca44 @ 004dca44 ==== 
 * signature: undefined __stdcall FUN_004dca44(undefined4 * param_1)
 * body: 004dca44-004dcd33
 */

void FUN_004dca44(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined1 uVar3;
  short extraout_AX;
  short extraout_AX_00;
  int iVar5;
  int iVar6;
  HDC hdc;
  undefined3 extraout_var;
  uint uVar7;
  HGDIOBJ pvVar8;
  ushort uVar9;
  short sVar10;
  ushort local_4e;
  uint local_4c;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  int iVar4;
  
  iVar4 = GetSystemMetrics(0);
  extraout_AX = (short)iVar4;
  iVar4 = GetSystemMetrics(1);
  extraout_AX_00 = (short)iVar4;
  *(undefined2 *)(DAT_00537224 + 8) = 0;
  *(undefined2 *)(DAT_00537224 + 6) = 0;
  *(short *)(DAT_00537224 + 0xc) = extraout_AX;
  *(short *)(DAT_00537224 + 10) = extraout_AX_00;
  sVar10 = extraout_AX_00;
  if ((DAT_005270fc & 0x40000) == 0) {
    iVar4 = GetSystemMetrics(0x21);
    iVar5 = GetSystemMetrics(0xf);
    iVar6 = GetSystemMetrics(4);
    sVar10 = extraout_AX_00 - ((short)iVar5 + (short)iVar4 * 2 + (short)iVar6);
  }
  SetRect(&local_48,0,0,(int)extraout_AX,(int)sVar10);
  hdc = GetDC(DAT_005371b4);
  uVar3 = FUN_004ddb04(hdc,&local_4e);
  DAT_00536734 = (undefined2)CONCAT31(extraout_var,uVar3);
  DAT_0052a3d4 = (DAT_005270fc & 0x10) >> 4;
  if ((local_4e & 0x100) == 0) {
    DAT_0052ac74 = 0;
  }
  else {
    iVar4 = GetDeviceCaps(hdc,0x68);
    DAT_0052ac74 = (short)iVar4;
    if (0x100 < (short)iVar4) {
      DAT_0052ac74 = 0x100;
    }
  }
  iVar4 = GetDeviceCaps(hdc,8);
  local_4c = GetDeviceCaps(hdc,4);
  local_4c = (uint)(iVar4 * 1000) / local_4c;
  iVar4 = GetDeviceCaps(hdc,10);
  uVar7 = GetDeviceCaps(hdc,6);
  uVar7 = (uint)(iVar4 * 1000) / uVar7;
  if (DAT_0052a7cc != 0) {
    *(uint *)(DAT_0052a7cc + 0x18) = local_4c;
    *(uint *)(DAT_0052a7cc + 0x1c) = uVar7;
  }
  if (DAT_0052a410 != 0) {
    *(uint *)(DAT_0052a410 + 0x18) = local_4c;
    *(uint *)(DAT_0052a410 + 0x1c) = uVar7;
  }
  DAT_0052a3d8 = (uint)((local_4e & 0x200) != 0);
  if (DAT_0052a3e0 != (HDC)0x0) {
    ReleaseDC(DAT_005371b4,DAT_0052a3e0);
  }
  DAT_0052a3e0 = CreateCompatibleDC(hdc);
  if (DAT_0052a3e0 != (HDC)0x0) {
    FUN_004b62d1(DAT_0052a3e0);
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(DAT_005371b4,hdc);
  }
  if (DAT_0052adbc != (HDC)0x0) {
    ReleaseDC(DAT_00527194,DAT_0052adbc);
  }
  DAT_0052adb8 = GetDC(DAT_00527194);
  DAT_0052adbc = DAT_0052adb8;
  DAT_0052adc0 = DAT_0052adb8;
  pvVar8 = GetStockObject(0xd);
  pvVar8 = FUN_004c54d1(DAT_0052adb8,pvVar8);
  GetTextMetricsA(DAT_0052adb8,&local_38);
  DAT_00529b28 = (short)local_38.tmHeight + (short)((local_38.tmInternalLeading + 1) / 2);
  FUN_004c54d1(DAT_0052adb8,pvVar8);
  iVar4 = *(int *)*DAT_00537410;
  uVar7 = 0;
  local_4c = **(int **)(iVar4 + 0x16);
  *(undefined2 *)(iVar4 + 4) = 0;
  FUN_004dc9bb(local_4c,extraout_AX);
  do {
    if (((&DAT_005364d0)[uVar7] != 0) && (iVar5 = *(int *)((&DAT_005364d0)[uVar7] + 2), iVar5 != 0))
    {
      puVar1 = (uint *)**(int **)(iVar5 + 2);
      uVar2 = *puVar1;
      if ((uVar2 == 0x7fff) || (((uVar2 & 0xffff0000) == 0 && ((uVar2 & 0x8000) != 0)))) {
        FUN_004dc9bb((int)puVar1,extraout_AX);
      }
    }
    uVar9 = (short)uVar7 + 1;
    uVar7 = (uint)uVar9;
  } while (uVar9 < 0x40);
  if (*(short *)(local_4c + 0x20) < 9) {
    if (DAT_0052ac74 == 0) {
      *(undefined2 *)(iVar4 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)(iVar4 + 4) = 2;
  }
  FUN_0040c75b(&local_48.left,(undefined2 *)(iVar4 + 0x22));
  FUN_004ddd7b((undefined2 *)&DAT_005365e0);
  FUN_004de200(extraout_AX,sVar10);
  *param_1 = &DAT_005365e0;
  return;
}


