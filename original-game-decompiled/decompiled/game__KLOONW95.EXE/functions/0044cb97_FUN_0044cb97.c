
/* ==== FUN_0044cb97 @ 0044cb97 ==== 
 * signature: undefined4 __stdcall FUN_0044cb97(int * param_1, undefined4 param_2)
 * body: 0044cb97-0044cbe2
 */

undefined4 FUN_0044cb97(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *local_8;
  
  uVar1 = 0;
  local_8 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    FUN_0044c6b8(param_2,(int *)&local_8);
    if (local_8 != (int *)0x0) {
      uVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_8);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return uVar1;
}


