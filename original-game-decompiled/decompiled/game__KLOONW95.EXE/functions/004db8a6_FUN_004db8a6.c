
/* ==== FUN_004db8a6 @ 004db8a6 ==== 
 * signature: undefined __stdcall FUN_004db8a6(int param_1)
 * body: 004db8a6-004db906
 */

void FUN_004db8a6(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00504315();
  iVar1 = FUN_004db56e(param_1);
  if (-1 < iVar1) {
    if (*(HWND *)(&DAT_00535608 + iVar1 * 0xc) != (HWND)0x0) {
      DestroyWindow(*(HWND *)(&DAT_00535608 + iVar1 * 0xc));
    }
    DAT_005355f8 = DAT_005355f8 + -1;
    if (iVar1 < DAT_005355f8) {
      iVar2 = DAT_005355f8 - iVar1;
      puVar3 = &DAT_00535600 + iVar1 * 3;
      do {
        iVar2 = iVar2 + -1;
        *puVar3 = puVar3[3];
        puVar3[1] = puVar3[4];
        puVar3[2] = puVar3[5];
        puVar3 = puVar3 + 3;
      } while (iVar2 != 0);
    }
  }
  return;
}


