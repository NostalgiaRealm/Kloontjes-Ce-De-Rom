
/* ==== FUN_1150_1094 @ 1150:1094 ==== 
 * signature: undefined __stdcall16far FUN_1150_1094(ulong * param_1, int param_2)
 * body: 1150:1094-1150:10d1
 */

void __stdcall16far FUN_1150_1094(ulong *param_1,int param_2)

{
  if ((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    FUN_1150_0c2c((long)*(int *)((int)*param_1 + 0x3c),0,(undefined4 *)0x0,0,(undefined4 *)0x0,0,
                  (ulong *)CONCAT22(param_2,param_1));
  }
  return;
}


