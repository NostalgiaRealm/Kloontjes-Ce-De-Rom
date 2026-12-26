
/* ==== FUN_1268_0234 @ 1268:0234 ==== 
 * signature: undefined2 __stdcall16far FUN_1268_0234(undefined2 param_1, uint param_2)
 * body: 1268:0234-1268:025b
 */

undefined2 __stdcall16far FUN_1268_0234(undefined2 param_1,uint param_2)

{
  undefined2 uVar1;
  
  if (param_1._1_1_ == -1) {
    uVar1 = FUN_1268_00ea(*(int *)((param_2 >> 8) * 2 + -0xfc8));
    return uVar1;
  }
  return 0;
}


