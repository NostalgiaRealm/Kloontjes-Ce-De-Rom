
/* ==== FUN_15e0_642a @ 15e0:642a ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_642a(long param_1, undefined4 * param_2, int param_3)
 * body: 15e0:642a-15e0:646a
 */

undefined2 __stdcall16far FUN_15e0_642a(long param_1,undefined4 *param_2,int param_3)

{
  if (((param_3 != 0 || param_2 != (undefined4 *)0x0) && (-1 < param_1)) &&
     (param_1 < *(long *)((int)*param_2 + 8))) {
    FUN_10c8_0122(param_1,param_2,param_3);
    return 1;
  }
  return 0;
}


