
/* ==== FUN_1600_1ff2 @ 1600:1ff2 ==== 
 * signature: undefined4 __stdcall16far FUN_1600_1ff2(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1600:1ff2-1600:201b
 */

undefined4 __stdcall16far FUN_1600_1ff2(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return CONCAT22(param_1[1],*param_1);
  }
  uVar1 = FUN_1600_1f64((undefined1 *)CONCAT22(param_2,param_1));
  return uVar1;
}


