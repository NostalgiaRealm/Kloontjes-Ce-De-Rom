
/* ==== FUN_00401102 @ 00401102 ==== 
 * signature: undefined __stdcall FUN_00401102(int param_1)
 * body: 00401102-0040113c
 */

void FUN_00401102(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_004171cf(param_1,1);
    if (iVar1 != 0) {
      if ((*(byte *)(param_1 + 0xf) & 2) == 0) {
        FUN_0050351c(*(uint **)(param_1 + 0x10));
      }
      else {
        FUN_004d7559(*(uint **)(param_1 + 0x10));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


