
/* ==== FUN_004c002e @ 004c002e ==== 
 * signature: undefined __stdcall FUN_004c002e(void)
 * body: 004c002e-004c0079
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c002e(void)

{
  if (DAT_0052d490 != 0) {
    *(undefined4 *)(DAT_0052d490 + 0x38) = 0;
  }
  if (DAT_005317f8 != '\0') {
    _DAT_0052e5ca = 0x10;
    DAT_0052e5cc = 0x20;
    DAT_0052e5ce = 0x40;
    _DAT_0052e5d0 = 0x80;
    DAT_0052e5d2 = 0;
    FUN_004bf8be();
    return;
  }
  return;
}


