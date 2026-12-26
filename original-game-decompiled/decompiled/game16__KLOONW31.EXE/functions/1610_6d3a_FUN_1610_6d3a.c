
/* ==== FUN_1610_6d3a @ 1610:6d3a ==== 
 * signature: undefined __stdcall16far FUN_1610_6d3a(int * param_1, undefined2 param_2)
 * body: 1610:6d3a-1610:6d7e
 */

void __stdcall16far FUN_1610_6d3a(int *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  local_6 = param_1[1];
  local_4 = *param_1;
  SCREENTOCLIENT(unaff_CS,&local_6,unaff_SS);
  param_1[1] = local_6;
  *param_1 = local_4;
  FUN_1610_6d04((int *)CONCAT22(param_2,param_1));
  return;
}


