
/* ==== FUN_0044c7b3 @ 0044c7b3 ==== 
 * signature: undefined4 __stdcall FUN_0044c7b3(int * param_1)
 * body: 0044c7b3-0044c7ca
 */

undefined4 FUN_0044c7b3(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  return uVar1;
}


