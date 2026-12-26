
/* ==== FUN_00473024 @ 00473024 ==== 
 * signature: undefined2 __stdcall FUN_00473024(int * param_1, undefined4 param_2)
 * body: 00473024-00473055
 */

undefined2 FUN_00473024(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 4;
  param_2 = FUN_005030cf(param_2);
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00425835(*param_1,&param_2,4);
  }
  return uVar1;
}


