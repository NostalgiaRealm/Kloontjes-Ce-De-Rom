
/* ==== FUN_1610_6cbc @ 1610:6cbc ==== 
 * signature: undefined __stdcall16far FUN_1610_6cbc(int * param_1, undefined2 param_2)
 * body: 1610:6cbc-1610:6d02
 */

void __stdcall16far FUN_1610_6cbc(int *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  FUN_1610_6c86((int *)CONCAT22(param_2,param_1));
  local_6 = param_1[1];
  local_4 = *param_1;
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  param_1[1] = local_6;
  *param_1 = local_4;
  return;
}


