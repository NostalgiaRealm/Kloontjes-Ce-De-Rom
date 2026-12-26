
/* ==== FUN_0044ca5d @ 0044ca5d ==== 
 * signature: undefined4 __stdcall FUN_0044ca5d(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 0044ca5d-0044ca93
 */

undefined4 FUN_0044ca5d(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    uVar1 = FUN_0044eb57(param_3);
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,uVar1);
    uVar2 = FUN_0044eb87();
    *param_4 = (char)uVar2;
  }
  return uVar1;
}


