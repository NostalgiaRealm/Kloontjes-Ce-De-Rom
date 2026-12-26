
/* ==== FUN_0043c608 @ 0043c608 ==== 
 * signature: undefined __stdcall FUN_0043c608(void)
 * body: 0043c608-0043c64f
 */

void FUN_0043c608(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_00532760 + 0xa2a) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_00532760 + 0xa34));
    *(short *)(DAT_00532760 + 0xa32) = (short)UVar1;
    if (*(short *)(DAT_00532760 + 0xa32) != 0) {
      *(undefined4 *)(DAT_00532760 + 0xa2a) = 1;
    }
  }
  return;
}


