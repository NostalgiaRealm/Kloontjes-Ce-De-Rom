
/* ==== FUN_004c5abc @ 004c5abc ==== 
 * signature: undefined __stdcall FUN_004c5abc(HGDIOBJ param_1)
 * body: 004c5abc-004c5afc
 */

void FUN_004c5abc(HGDIOBJ param_1)

{
  ushort *puVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    if (*(HGDIOBJ *)(sVar2 * 0x14 + 0x56 + DAT_0052adb4) == param_1) {
      puVar1 = (ushort *)(sVar2 * 0x14 + 0x52 + DAT_0052adb4);
      *puVar1 = *puVar1 & 0xfffe;
      return;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  FUN_004c552c(param_1);
  return;
}


