
/* ==== FUN_0043c7a5 @ 0043c7a5 ==== 
 * signature: undefined __stdcall FUN_0043c7a5(void)
 * body: 0043c7a5-0043c7ec
 */

void FUN_0043c7a5(void)

{
  UINT_PTR UVar1;
  
  if (*(int *)(DAT_00532760 + 0xa2e) == 0) {
    UVar1 = SetTimer((HWND)0x0,0,100,*(TIMERPROC *)(DAT_00532760 + 0xa3a));
    *(short *)(DAT_00532760 + 0xa38) = (short)UVar1;
    if (*(short *)(DAT_00532760 + 0xa38) != 0) {
      *(undefined4 *)(DAT_00532760 + 0xa2e) = 1;
    }
  }
  return;
}


