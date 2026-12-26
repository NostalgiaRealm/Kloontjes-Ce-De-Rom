
/* ==== FUN_100200e0 @ 100200e0 ==== 
 * signature: undefined __fastcall FUN_100200e0(int param_1)
 * body: 100200e0-100201ae
 */

void __fastcall FUN_100200e0(int param_1)

{
  DWORD DVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  
  DVar1 = GetSysColor(0xf);
  *(DWORD *)(param_1 + 0x48) = DVar1;
  DVar1 = GetSysColor(0x10);
  *(DWORD *)(param_1 + 0x4c) = DVar1;
  DVar1 = GetSysColor(0x14);
  *(DWORD *)(param_1 + 0x50) = DVar1;
  DVar1 = GetSysColor(0x12);
  *(DWORD *)(param_1 + 0x54) = DVar1;
  DVar1 = GetSysColor(6);
  *(DWORD *)(param_1 + 0x58) = DVar1;
  FUN_10021fea((undefined4 *)(param_1 + 0x30));
  FUN_10021fea((undefined4 *)(param_1 + 0x34));
  FUN_10021fea((undefined4 *)(param_1 + 0x2c));
  FUN_10021fea((undefined4 *)(param_1 + 0x38));
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x30) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x34) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x2c) = pHVar2;
  pHVar2 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x58));
  *(HBRUSH *)(param_1 + 0x38) = pHVar2;
  FUN_10021fea((undefined4 *)(param_1 + 0x40));
  FUN_10021fea((undefined4 *)(param_1 + 0x3c));
  FUN_10021fea((undefined4 *)(param_1 + 0x44));
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x40) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x3c) = pHVar3;
  pHVar3 = CreatePen(0,0,*(COLORREF *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x44) = pHVar3;
  return;
}


