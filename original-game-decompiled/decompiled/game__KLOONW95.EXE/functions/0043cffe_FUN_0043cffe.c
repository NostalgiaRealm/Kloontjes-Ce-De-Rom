
/* ==== FUN_0043cffe @ 0043cffe ==== 
 * signature: undefined __stdcall FUN_0043cffe(void)
 * body: 0043cffe-0043d021
 */

void FUN_0043cffe(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(DAT_00532760 + 4) != 0) {
    do {
      FUN_0043cf9a(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(DAT_00532760 + 4));
  }
  return;
}


