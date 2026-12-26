
/* ==== FUN_004dc736 @ 004dc736 ==== 
 * signature: undefined __stdcall FUN_004dc736(undefined4 * param_1)
 * body: 004dc736-004dc9ba
 */

void FUN_004dc736(undefined4 *param_1)

{
  uint uVar1;
  short extraout_AX;
  short extraout_AX_00;
  DWORD DVar2;
  int iVar4;
  int iVar5;
  HGDIOBJ pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  short sVar9;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  int iVar3;
  
  FUN_004b604c();
  FUN_004dc6ca(0x200);
  DAT_0052addc = CreateRectRgn(0,0,0,0);
  DAT_0052add8 = CreateRectRgn(0,0,0,0);
  DAT_0052ade0 = CreateRectRgn(0,0,0,0);
  DAT_0052ade4 = FUN_004d7612();
  FUN_004c561b();
  FUN_004d9ee4();
  DVar2 = GetSysColor(0xd);
  *DAT_005371c0 = (short)DVar2 << 8;
  DAT_005371c0[1] = (ushort)(byte)(DVar2 >> 8) << 8;
  DAT_005371c0[2] = (ushort)(byte)(DVar2 >> 0x10) << 8;
  iVar3 = GetSystemMetrics(0);
  extraout_AX = (short)iVar3;
  iVar3 = GetSystemMetrics(1);
  extraout_AX_00 = (short)iVar3;
  *(undefined2 *)(DAT_00537224 + 8) = 0;
  *(undefined2 *)(DAT_00537224 + 6) = 0;
  *(short *)(DAT_00537224 + 0xc) = extraout_AX;
  *(short *)(DAT_00537224 + 10) = extraout_AX_00;
  sVar9 = extraout_AX_00;
  if ((DAT_005270fc._2_1_ & 4) == 0) {
    iVar3 = GetSystemMetrics(0x21);
    iVar4 = GetSystemMetrics(0xf);
    iVar5 = GetSystemMetrics(4);
    sVar9 = extraout_AX_00 - ((short)iVar4 + (short)iVar3 * 2 + (short)iVar5);
  }
  SetRect(&local_48,0,0,(int)extraout_AX,(int)sVar9);
  FUN_004d1e8f();
  DAT_0052adb8 = GetDC(DAT_00527194);
  DAT_0052adbc = DAT_0052adb8;
  DAT_0052adc0 = DAT_0052adb8;
  pvVar6 = GetStockObject(0xd);
  pvVar6 = FUN_004c54d1(DAT_0052adb8,pvVar6);
  GetTextMetricsA(DAT_0052adb8,&local_38);
  DAT_00529b28 = (short)local_38.tmHeight + (short)((local_38.tmInternalLeading + 1) / 2);
  FUN_004c54d1(DAT_0052adb8,pvVar6);
  *DAT_005373fc = 0;
  piVar7 = FUN_004298d0(0,0x100);
  *DAT_00537410 = piVar7;
  *DAT_00537210 = *DAT_00537410;
  FUN_0040c75b(&local_48.left,(undefined2 *)(*piVar7 + 0x22));
  FUN_004ddd7b((undefined2 *)&DAT_005365e0);
  FUN_004de200(extraout_AX,sVar9);
  DAT_0052adcc = thunk_FUN_00428f0f();
  FUN_0042921c(*(uint **)(*DAT_0052adcc + 0x2a));
  puVar8 = FUN_0042917d(8);
  *(undefined4 **)(*DAT_0052adcc + 0x2a) = puVar8;
  DAT_0052add0 = thunk_FUN_00428f0f();
  FUN_0042921c(*(uint **)(*DAT_0052add0 + 0x2a));
  puVar8 = FUN_0042917d(1);
  *(undefined4 **)(*DAT_0052add0 + 0x2a) = puVar8;
  *(undefined2 *)(*DAT_0052add0 + 0x32) = 0x20;
  uVar1 = *DAT_0052add0;
  *(undefined2 *)(uVar1 + 8) = 0;
  *(undefined2 *)(uVar1 + 6) = 0;
  *(undefined2 *)(uVar1 + 0xc) = 1;
  *(undefined2 *)(uVar1 + 10) = 1;
  *(undefined2 *)(*DAT_0052add0 + 0x20) = 8;
  FUN_004cad8b((uint *)*DAT_0052add0,(undefined4 *)(uVar1 + 6),6);
  FUN_004d9f3c(DAT_0052adb8);
  *DAT_0052adb4 = *DAT_0052adb4 | 0x10;
  *(undefined4 *)(DAT_0052adb4 + 6) = DAT_005373e8;
  *DAT_0053723c = &DAT_005365e0;
  *param_1 = &DAT_005365e0;
  return;
}


