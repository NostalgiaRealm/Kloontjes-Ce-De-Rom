
/* ==== FUN_004a1666 @ 004a1666 ==== 
 * signature: undefined __stdcall FUN_004a1666(undefined1 * param_1, undefined4 * param_2)
 * body: 004a1666-004a16b3
 */

void FUN_004a1666(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0053677e;
  if (DAT_0053677e != 0) {
    while( true ) {
      uVar1 = *param_2;
      *param_1 = (char)((uint)uVar1 >> 0x10);
      param_1[1] = (char)((uint)uVar1 >> 8);
      param_1[2] = (char)uVar1;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 3;
    }
  }
  return;
}


