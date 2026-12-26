
/* ==== FUN_00464ecb @ 00464ecb ==== 
 * signature: undefined __stdcall FUN_00464ecb(undefined * param_1)
 * body: 00464ecb-00464f69
 */

void FUN_00464ecb(undefined *param_1)

{
  HDC pHVar1;
  HGDIOBJ ho;
  undefined *local_8;
  
  if (param_1 != (undefined *)0x0) {
    FUN_004dc5bc(&local_8);
    if (param_1 == local_8) {
      local_8 = (undefined *)FUN_004fd7e9();
    }
    FUN_004debdf(param_1);
    pHVar1 = DAT_0052adb8;
    if ((DAT_0052adb8 != (HDC)0x0) && (*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40) != (HGDIOBJ)0x0)
       ) {
      ho = FUN_004c54d1(DAT_0052adb8,*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40));
      *(undefined4 *)(**(int **)(param_1 + 2) + 0x40) = 0;
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
    }
    FUN_004dc089(param_1);
    if ((pHVar1 != (HDC)0x0) && (DAT_0052adb8 == pHVar1)) {
      DeleteDC(DAT_0052adb8);
      DAT_0052adb8 = (HDC)0x0;
    }
    FUN_004a7e1b((uint)param_1);
    FUN_004debdf(local_8);
  }
  return;
}


