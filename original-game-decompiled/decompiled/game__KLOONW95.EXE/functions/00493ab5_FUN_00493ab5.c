
/* ==== FUN_00493ab5 @ 00493ab5 ==== 
 * signature: undefined4 __stdcall FUN_00493ab5(undefined4 * param_1)
 * body: 00493ab5-00493ad1
 */

undefined4 FUN_00493ab5(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff02;
    uVar2 = CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 >> 1);
  }
  return uVar2;
}


