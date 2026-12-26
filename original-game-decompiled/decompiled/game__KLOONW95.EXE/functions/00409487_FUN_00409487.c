
/* ==== FUN_00409487 @ 00409487 ==== 
 * signature: undefined __stdcall FUN_00409487(int param_1, undefined4 param_2)
 * body: 00409487-004094a1
 */

void FUN_00409487(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(param_1 + 0x24))(param_2,*(undefined4 *)(param_1 + 0x3e));
  **(undefined1 **)(param_1 + 0x58) = uVar1;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  return;
}


