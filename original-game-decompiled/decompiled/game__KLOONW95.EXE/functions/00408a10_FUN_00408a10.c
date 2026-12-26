
/* ==== FUN_00408a10 @ 00408a10 ==== 
 * signature: undefined __stdcall FUN_00408a10(int param_1)
 * body: 00408a10-00408a30
 */

void FUN_00408a10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((int *)**(undefined4 **)(param_1 + 0x20) != (int *)0x0) {
    uVar1 = FUN_0044cb78((int *)**(undefined4 **)(param_1 + 0x20),*(undefined4 **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


