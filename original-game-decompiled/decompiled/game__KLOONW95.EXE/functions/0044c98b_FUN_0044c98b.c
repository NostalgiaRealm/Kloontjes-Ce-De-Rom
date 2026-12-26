
/* ==== FUN_0044c98b @ 0044c98b ==== 
 * signature: undefined4 __stdcall FUN_0044c98b(int * param_1, undefined4 param_2)
 * body: 0044c98b-0044c9a6
 */

undefined4 FUN_0044c98b(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x4c))(param_1,param_2);
  }
  return uVar1;
}


