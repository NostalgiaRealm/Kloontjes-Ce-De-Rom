
/* ==== FUN_1078_02d4 @ 1078:02d4 ==== 
 * signature: ulong * __stdcall16far FUN_1078_02d4(undefined2 param_1, ulong param_2, ulong * param_3, int param_4)
 * body: 1078:02d4-1078:0305
 */

ulong * __stdcall16far FUN_1078_02d4(undefined2 param_1,ulong param_2,ulong *param_3,int param_4)

{
  FUN_1150_01d8(param_2,param_3,param_4);
  DAT_1628_11b2 = FUN_1088_020c();
  if (DAT_1628_11b2 != 0) {
    param_3 = (ulong *)0x0;
    param_4 = 0;
  }
  return (ulong *)CONCAT22(param_4,param_3);
}


