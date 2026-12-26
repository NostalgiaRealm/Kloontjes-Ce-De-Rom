
/* ==== FUN_0044c9a7 @ 0044c9a7 ==== 
 * signature: undefined4 __stdcall FUN_0044c9a7(int * param_1)
 * body: 0044c9a7-0044c9be
 */

undefined4 FUN_0044c9a7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x44))(param_1);
  }
  return uVar1;
}


