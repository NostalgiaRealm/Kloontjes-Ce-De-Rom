
/* ==== FUN_004f4fd9 @ 004f4fd9 ==== 
 * signature: undefined __stdcall FUN_004f4fd9(void)
 * body: 004f4fd9-004f5039
 */

void FUN_004f4fd9(void)

{
  int iVar1;
  
  if (DAT_0052e5ee != 0) {
    FUN_004ead95();
  }
  if (DAT_005317f8 != '\0') {
    FUN_004f4f70();
  }
  if ((*(char *)(DAT_0052e60a + 0x5f31) == '\0') && (*(char *)(DAT_0052e60a + 0x5f12) != '\0')) {
    FUN_0040768e();
  }
  if ((*(byte *)(DAT_0052e60a + 0x5f20) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004bd594(DAT_0052e60a);
  }
  if (iVar1 != 0) {
    FUN_004bd5bd(DAT_0052e60a);
  }
  return;
}


