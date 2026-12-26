
/* ==== FUN_10a8_016e @ 10a8:016e ==== 
 * signature: undefined __stdcall16far FUN_10a8_016e(ulong * param_1, int param_2, int * param_3)
 * body: 10a8:016e-10a8:01c1
 */

void __stdcall16far FUN_10a8_016e(ulong *param_1,int param_2,int *param_3)

{
  if (((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0)) &&
     (*(int *)((int)*param_1 + 0x42) == 0)) {
    FUN_10a0_16de(1,0,(long)*(int *)((int)*param_1 + 0x3c),0,(long *)0x0,(long *)0x0,
                  (ulong *)CONCAT22(param_2,param_1),param_3);
  }
  return;
}


