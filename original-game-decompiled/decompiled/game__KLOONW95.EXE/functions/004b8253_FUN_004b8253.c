
/* ==== FUN_004b8253 @ 004b8253 ==== 
 * signature: undefined __stdcall FUN_004b8253(void)
 * body: 004b8253-004b829a
 */

void FUN_004b8253(void)

{
  short sVar1;
  
  if (DAT_005317f8 != '\0') {
    sVar1 = *(short *)(*DAT_00531744 + 4);
    if (-1 < sVar1) {
      if (sVar1 < 2) {
        DAT_00534f10 = (1 << (*(byte *)(**(int **)(*DAT_00531744 + 0x16) + 0x20) & 0x1f)) + -1;
        return;
      }
      if (sVar1 == 2) {
        DAT_00534f10 = 0xff;
        return;
      }
    }
  }
  DAT_00534f10 = 1;
  return;
}


