
/* ==== FUN_0044cc5a @ 0044cc5a ==== 
 * signature: undefined4 __stdcall FUN_0044cc5a(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044cc5a-0044cc8c
 */

undefined4
FUN_0044cc5a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_0044eb3a(param_3);
    uVar2 = FUN_0044eb1d(param_2);
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,uVar2,uVar1,param_4,param_5);
  }
  return uVar1;
}


