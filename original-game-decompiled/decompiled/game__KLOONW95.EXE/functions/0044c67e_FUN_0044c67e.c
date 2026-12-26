
/* ==== FUN_0044c67e @ 0044c67e ==== 
 * signature: undefined4 __stdcall FUN_0044c67e(int * param_1)
 * body: 0044c67e-0044c69b
 */

undefined4 FUN_0044c67e(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    (**(code **)(*param_1 + 8))(param_1);
  }
  return uVar1;
}


