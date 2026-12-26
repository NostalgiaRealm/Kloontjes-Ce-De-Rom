
/* ==== FUN_004aa000 @ 004aa000 ==== 
 * signature: undefined __stdcall FUN_004aa000(void)
 * body: 004aa000-004aa1a1
 */

void FUN_004aa000(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  UINT UVar6;
  HMENU pHVar7;
  ushort uVar8;
  uint uVar9;
  
  DAT_00529b34 = FUN_004a7d3e(0x30e);
  if (DAT_00529b34 == 0) {
    FUN_004e1893();
  }
  else {
    *(undefined2 *)(DAT_00529b34 + 0x2ec) = 0xffff;
    iVar1 = GetSystemMetrics(0x11);
    iVar2 = GetSystemMetrics(0xf);
    iVar3 = GetSystemMetrics(6);
    iVar4 = GetSystemMetrics(0x21);
    DAT_00536bc2 = (ushort)((((short)iVar1 - (short)iVar2) - (short)iVar3) + (short)iVar4 * -2) /
                   DAT_00527124 - 3;
    LoadStringA(DAT_005373f8,0x401,(LPSTR)(DAT_00529b34 + 2),0x20);
    LoadStringA(DAT_005373f8,0x407,(LPSTR)(DAT_00529b34 + 0x22),0x40);
    LoadStringA(DAT_005373f8,0x898,(LPSTR)(DAT_00529b34 + 0x62),0x20);
    uVar5 = FUN_004a7cef(6);
    *DAT_00537404 = uVar5;
    uVar9 = 0;
    do {
      uVar8 = (short)uVar9 + 1;
      *(undefined4 *)(DAT_00529b34 + 0x164 + uVar9 * 4) = 0;
      *(undefined2 *)(DAT_00529b34 + 0x264 + uVar9 * 2) = 0;
      uVar9 = (uint)uVar8;
    } while (uVar8 < 0x40);
    if (DAT_0052cfc4 != (HMENU)0x0) {
      UVar6 = GetMenuItemID(DAT_0052cfc4,0);
      *(short *)(DAT_00529b34 + 0x116) = (short)UVar6;
      pHVar7 = GetSubMenu(DAT_0052cfc4,0);
      *(HMENU *)(DAT_00529b34 + 0x11a) = pHVar7;
      GetMenuStringA(DAT_0052cfc4,0,(LPSTR)(DAT_00529b34 + 0x120),0x40,0x400);
    }
    pHVar7 = *(HMENU *)(DAT_00529b34 + 0x11a);
    if (pHVar7 == (HMENU)0x0) {
      *(undefined2 *)(DAT_00529b34 + 0x11e) = 0xffff;
    }
    else {
      iVar1 = GetMenuItemCount(pHVar7);
      UVar6 = GetMenuItemID(pHVar7,iVar1 + -1);
      *(short *)(DAT_00529b34 + 0x11e) = (short)UVar6;
    }
    FUN_004aa834(3);
    FUN_004a8fb0();
    FUN_004a9fa7();
  }
  return;
}


