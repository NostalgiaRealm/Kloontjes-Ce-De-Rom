
/* ==== FUN_1610_542e @ 1610:542e ==== 
 * signature: undefined __stdcall16far FUN_1610_542e(undefined2 * param_1, int * param_2, undefined2 param_3)
 * body: 1610:542e-1610:54fe
 */

void __stdcall16far FUN_1610_542e(undefined2 *param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  uVar1 = FUN_1350_0546();
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = in_DX;
  FUN_1090_02b0(CONCAT22(param_2[1] + 1,*param_2 + 8));
  FUN_11f8_05e4(*param_2 + 2,param_2[1] + 7);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 0xd);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 10);
  FUN_11f8_05e4(*param_2 + 0xc,param_2[1] + 10);
  FUN_11f8_05e4(*param_2 + 0xc,param_2[1] + 4);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 4);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 1);
  FUN_1350_0388();
  return;
}


