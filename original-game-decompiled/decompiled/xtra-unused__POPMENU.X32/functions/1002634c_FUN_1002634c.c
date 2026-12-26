
/* ==== FUN_1002634c @ 1002634c ==== 
 * signature: undefined __cdecl FUN_1002634c(short * param_1, short param_2, short param_3)
 * body: 1002634c-100263a9
 */

void __cdecl FUN_1002634c(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  *param_1 = *param_1 + param_3;
  param_1[3] = param_1[3] + param_2;
  param_1[2] = param_1[2] + param_3;
  return;
}


