
/* ==== FUN_004378f5 @ 004378f5 ==== 
 * signature: HPALETTE __stdcall FUN_004378f5(int param_1)
 * body: 004378f5-0043798d
 */

HPALETTE FUN_004378f5(int param_1)

{
  ushort uVar1;
  LOGPALETTE *plpal;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  HPALETTE pHVar6;
  ushort uVar7;
  
  pHVar6 = (HPALETTE)0x0;
  uVar1 = *(ushort *)(param_1 + 6);
  uVar7 = uVar1 + 1;
  puVar2 = (uint *)FUN_004a7cef((uint)uVar7 * 4 + 4);
  if (puVar2 != (uint *)0x0) {
    uVar5 = 0;
    plpal = (LOGPALETTE *)*puVar2;
    plpal->palVersion = 0x300;
    plpal->palNumEntries = uVar7;
    if (uVar7 != 0) {
      do {
        iVar3 = (uint)uVar1 - (uint)uVar5;
        *(undefined1 *)((int)plpal + iVar3 * 4 + 7) = 0;
        *(char *)((int)plpal + iVar3 * 4 + 4) =
             (char)((ushort)*(undefined2 *)(param_1 + 10 + (uint)uVar5 * 8) >> 8);
        *(char *)((int)plpal + iVar3 * 4 + 5) =
             (char)((ushort)*(undefined2 *)(param_1 + 0xc + (uint)uVar5 * 8) >> 8);
        uVar4 = (uint)uVar5;
        uVar5 = uVar5 + 1;
        *(char *)((int)plpal + iVar3 * 4 + 6) =
             (char)((ushort)*(undefined2 *)(param_1 + 0xe + uVar4 * 8) >> 8);
      } while (uVar5 < uVar7);
    }
    pHVar6 = CreatePalette(plpal);
    FUN_004a7e3a(puVar2);
  }
  return pHVar6;
}


