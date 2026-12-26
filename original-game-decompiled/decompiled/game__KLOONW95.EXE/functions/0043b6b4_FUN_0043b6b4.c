
/* ==== FUN_0043b6b4 @ 0043b6b4 ==== 
 * signature: undefined __stdcall FUN_0043b6b4(int param_1)
 * body: 0043b6b4-0043b6f5
 */

void FUN_0043b6b4(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    *(undefined1 *)(param_1 + 0x5f2c) = 1;
    uVar1 = FUN_004a5a5b(0,*(uint **)(param_1 + 0xc),(short *)(param_1 + 0xfa8),
                         (short *)(param_1 + 0x1f38),0xbd0);
    if ((short)uVar1 != 0) {
      *(undefined1 *)(param_1 + 0x5f2d) = 1;
    }
  }
  return;
}


