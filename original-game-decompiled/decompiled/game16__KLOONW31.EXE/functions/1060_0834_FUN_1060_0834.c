
/* ==== FUN_1060_0834 @ 1060:0834 ==== 
 * signature: undefined __stdcall16far FUN_1060_0834(ulong * param_1, int param_2)
 * body: 1060:0834-1060:0863
 */

void __stdcall16far FUN_1060_0834(ulong *param_1,int param_2)

{
  if ((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0xffff)) {
    FUN_1010_0522((ulong *)CONCAT22(param_2,param_1));
    FUN_1130_0c8e((long *)param_1,param_2);
  }
  return;
}


