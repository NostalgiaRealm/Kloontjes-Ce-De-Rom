
/* ==== FUN_004c552c @ 004c552c ==== 
 * signature: undefined __stdcall FUN_004c552c(HGDIOBJ param_1)
 * body: 004c552c-004c5557
 */

void FUN_004c552c(HGDIOBJ param_1)

{
  if (param_1 != (HGDIOBJ)0x0) {
    if ((DAT_0052adb4 != 0) && (*(HGDIOBJ *)(DAT_0052adb4 + 0x4e) == param_1)) {
      FUN_004c550c();
    }
    DeleteObject(param_1);
  }
  return;
}


