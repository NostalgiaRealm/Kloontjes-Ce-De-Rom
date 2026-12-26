
/* ==== FUN_00484719 @ 00484719 ==== 
 * signature: undefined4 __stdcall FUN_00484719(undefined4 param_1, int * param_2, int param_3, int * param_4)
 * body: 00484719-00484738
 */

undefined4 FUN_00484719(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uVar1 = FUN_0044dcc4(param_3,param_2,param_4);
  }
  return uVar1;
}


