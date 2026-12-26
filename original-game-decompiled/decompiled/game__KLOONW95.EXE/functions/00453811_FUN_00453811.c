
/* ==== FUN_00453811 @ 00453811 ==== 
 * signature: undefined4 __stdcall FUN_00453811(int param_1)
 * body: 00453811-00453830
 */

undefined4 FUN_00453811(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) ||
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 4) + 0x24) == 0)) {
    uVar1 = 0x80040050;
  }
  return uVar1;
}


