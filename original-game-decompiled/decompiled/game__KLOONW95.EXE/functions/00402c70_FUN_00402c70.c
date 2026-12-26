
/* ==== FUN_00402c70 @ 00402c70 ==== 
 * signature: undefined __stdcall FUN_00402c70(int * param_1, undefined1 param_2)
 * body: 00402c70-00402c9c
 */

void FUN_00402c70(int *param_1,undefined1 param_2)

{
  if (*(short *)*param_1 == 0) {
    FUN_00444a40(param_1);
  }
  else if (*(short *)*param_1 == 1) {
    FUN_0040e80d(param_1,param_2);
  }
  return;
}


