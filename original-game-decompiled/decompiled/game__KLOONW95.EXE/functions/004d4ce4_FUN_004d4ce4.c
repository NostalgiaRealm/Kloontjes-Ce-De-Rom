
/* ==== FUN_004d4ce4 @ 004d4ce4 ==== 
 * signature: undefined __stdcall FUN_004d4ce4(void)
 * body: 004d4ce4-004d4d60
 */

void FUN_004d4ce4(void)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 0;
  do {
    uVar5 = uVar4 + 1;
    DVar2 = GetSysColor((&DAT_00525710)[(short)uVar4]);
    (&DAT_005366c0)[(short)uVar4] = DVar2;
    uVar4 = uVar5;
  } while (uVar5 < 0x19);
  GetSystemPaletteEntries(DAT_0052adb8,0,10,(LPPALETTEENTRY)&DAT_00536670);
  GetSystemPaletteEntries(DAT_0052adb8,0xf6,10,(LPPALETTEENTRY)&DAT_00536698);
  sVar1 = 1;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined1 *)((int)&DAT_00536670 + iVar3 * 4 + 3) = 4;
  } while (sVar1 < 0x13);
  DAT_0052ad04 = 0;
  return;
}


