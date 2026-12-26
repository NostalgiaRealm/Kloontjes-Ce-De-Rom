
/* ==== FUN_0043c5a6 @ 0043c5a6 ==== 
 * signature: undefined __stdcall FUN_0043c5a6(void)
 * body: 0043c5a6-0043c607
 */

void FUN_0043c5a6(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*(short *)(DAT_00532760 + 4) != 0) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(uVar1 * 0x124 + 0xe + DAT_00532760) = 0;
    } while (uVar2 < *(ushort *)(DAT_00532760 + 4));
  }
  if (*(int *)(DAT_00532760 + 0xa2a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(DAT_00532760 + 0xa32));
  }
  *(undefined4 *)(DAT_00532760 + 0xa2a) = 0;
  return;
}


