
/* ==== FUN_0043dcb7 @ 0043dcb7 ==== 
 * signature: undefined __stdcall FUN_0043dcb7(void)
 * body: 0043dcb7-0043dcda
 */

void FUN_0043dcb7(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(DAT_00532760 + 4) != 0) {
    do {
      FUN_0043e0ab(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(DAT_00532760 + 4));
  }
  return;
}


