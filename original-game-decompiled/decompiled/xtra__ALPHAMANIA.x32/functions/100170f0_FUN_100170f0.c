
/* ==== FUN_100170f0 @ 100170f0 ==== 
 * signature: undefined __stdcall FUN_100170f0(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100170f0-1001710e
 */

void FUN_100170f0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,DAT_100355e8);
  *param_3 = uVar1;
  return;
}


