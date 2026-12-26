
/* ==== FUN_004fe614 @ 004fe614 ==== 
 * signature: undefined __stdcall FUN_004fe614(void)
 * body: 004fe614-004fe755
 */

void FUN_004fe614(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)*DAT_005373e4;
  while (puVar2 != (undefined *)0x0) {
    puVar1 = *(undefined **)(puVar2 + 0x90);
    FUN_004fdb32(puVar2);
    puVar2 = puVar1;
  }
  if ((uint *)*DAT_0053722c != (uint *)0x0) {
    FUN_004da211((uint *)*DAT_0053722c);
    *DAT_0053722c = 0;
  }
  if (DAT_0052b1d0 != (uint *)0x0) {
    FUN_004d7559(DAT_0052b1d0);
    DAT_0052b1d0 = (uint *)0x0;
  }
  if (DAT_0052b1d4 != (uint *)0x0) {
    FUN_004d7559(DAT_0052b1d4);
    DAT_0052b1d4 = (uint *)0x0;
  }
  if (DAT_0052b200 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b200);
  }
  if (DAT_0052b1e8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1e8);
  }
  if (DAT_0052b1ec != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1ec);
  }
  if (DAT_0052b1f0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1f0);
  }
  if (DAT_0052b1f4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1f4);
  }
  if (DAT_0052b1f8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1f8);
  }
  if (DAT_0052b1fc != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b1fc);
  }
  if (DAT_0052b204 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052b204);
  }
  if (DAT_0052b1dc != (HGDIOBJ)0x0) {
    FUN_004c5d6e(DAT_0052b1dc);
  }
  if (DAT_0052b1e0 != (HGDIOBJ)0x0) {
    FUN_004c5d6e(DAT_0052b1e0);
  }
  if (DAT_0052b1e4 != (HGDIOBJ)0x0) {
    FUN_004c5d6e(DAT_0052b1e4);
  }
  return;
}


