
/* ==== FUN_15f0_49c6 @ 15f0:49c6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_49c6(long * param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4, int param_5, byte param_6)
 * body: 15f0:49c6-15f0:49f4;15f0:49f6-15f0:4a06
 */

void __stdcall16far
FUN_15f0_49c6(long *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,int param_5,
             byte param_6)

{
  if (param_5 == 0 && param_4 == (undefined2 *)0x0) {
    FUN_15f0_46ee(param_1);
  }
  else {
    FUN_15f0_47fc((undefined2 *)CONCAT22(param_5,param_4),param_6);
    FUN_15f0_46ee(param_1);
    FUN_15f0_4980((undefined2 *)CONCAT22(param_5,param_4));
  }
  return;
}


