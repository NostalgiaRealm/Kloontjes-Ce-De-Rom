
/* ==== FUN_1258_0776 @ 1258:0776 ==== 
 * signature: undefined __stdcall16far FUN_1258_0776(int param_1, int param_2, undefined2 param_3)
 * body: 1258:0776-1258:07b1
 */

void __stdcall16far FUN_1258_0776(int param_1,int param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined2 local_24 [17];
  
  if (*(int *)(param_2 + 0x5f16) == param_1) {
    FUN_14c8_03ea(0,param_2,param_3);
  }
  FUN_1610_3c6e((undefined2 *)CONCAT22(unaff_SS,local_24),CONCAT22(param_3,param_2),0,0,0x2b,param_1
               );
  return;
}


