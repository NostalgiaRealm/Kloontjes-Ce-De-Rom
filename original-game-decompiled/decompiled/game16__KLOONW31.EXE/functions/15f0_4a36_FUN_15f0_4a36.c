
/* ==== FUN_15f0_4a36 @ 15f0:4a36 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4a36(long * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, int param_6, byte param_7)
 * body: 15f0:4a36-15f0:4a93
 */

void __stdcall16far
FUN_15f0_4a36(long *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,int param_6,byte param_7)

{
  if (param_6 == 0 && param_5 == (undefined2 *)0x0) {
    FUN_15f0_4436((long *)*(undefined4 *)((int)*param_1 + 4),(long *)CONCAT22(param_2,param_1));
  }
  else {
    FUN_15f0_47fc((undefined2 *)CONCAT22(param_6,param_5),param_7);
    FUN_15f0_4436((long *)*(undefined4 *)((int)*param_1 + 4),(long *)CONCAT22(param_2,param_1));
    FUN_15f0_4980((undefined2 *)CONCAT22(param_6,param_5));
  }
  return;
}


