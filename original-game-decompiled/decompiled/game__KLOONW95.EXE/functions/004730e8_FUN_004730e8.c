
/* ==== FUN_004730e8 @ 004730e8 ==== 
 * signature: undefined2 __stdcall FUN_004730e8(int * param_1, uint param_2, undefined4 param_3)
 * body: 004730e8-0047310a
 */

undefined2 FUN_004730e8(int *param_1,uint param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + param_2;
  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = FUN_00425835(*param_1,param_3,param_2);
  }
  return uVar1;
}


