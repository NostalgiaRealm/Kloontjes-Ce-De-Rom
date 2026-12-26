
/* ==== FUN_1120_0a66 @ 1120:0a66 ==== 
 * signature: ulong * __stdcall16far FUN_1120_0a66(ulong param_1, ulong * param_2, undefined2 param_3)
 * body: 1120:0a66-1120:0a97
 */

ulong * __stdcall16far FUN_1120_0a66(ulong param_1,ulong *param_2,undefined2 param_3)

{
  FUN_1318_0092(param_1,(ulong *)CONCAT22(param_3,param_2));
  DAT_1628_11b2 = FUN_1088_020c();
  if (DAT_1628_11b2 != 0) {
    param_2 = (ulong *)0x0;
    param_3 = 0;
  }
  return (ulong *)CONCAT22(param_3,param_2);
}


