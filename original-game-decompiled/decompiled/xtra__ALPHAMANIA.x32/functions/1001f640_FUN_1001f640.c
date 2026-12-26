
/* ==== FUN_1001f640 @ 1001f640 ==== 
 * signature: undefined4 __stdcall FUN_1001f640(int param_1)
 * body: 1001f640-1001f656
 */

undefined4 FUN_1001f640(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x28;
  if (*(int *)(param_1 + 0x2c) == 1) {
    uVar1 = 0x428;
  }
  return uVar1;
}


