
/* ==== FUN_1398_0046 @ 1398:0046 ==== 
 * signature: undefined __stdcall16far FUN_1398_0046(long param_1, undefined2 param_2, undefined2 param_3)
 * body: 1398:0046-1398:0085
 */

void __stdcall16far FUN_1398_0046(long param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long local_6;
  
  FUN_1078_0578(&local_6,unaff_SS,CONCAT22(param_3,param_2));
  if (local_6 <= param_1) {
    FUN_1398_0120((int)param_1,param_1._2_2_,CONCAT22(param_3,param_2));
  }
  FUN_1078_0530((int)param_1,param_1._2_2_,CONCAT22(param_3,param_2));
  return;
}


