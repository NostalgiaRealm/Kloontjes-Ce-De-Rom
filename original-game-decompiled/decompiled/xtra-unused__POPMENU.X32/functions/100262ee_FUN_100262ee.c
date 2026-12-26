
/* ==== FUN_100262ee @ 100262ee ==== 
 * signature: undefined __cdecl FUN_100262ee(short * param_1, short param_2, short param_3)
 * body: 100262ee-1002634b
 */

void __cdecl FUN_100262ee(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  *param_1 = *param_1 + param_3;
  param_1[3] = param_1[3] - param_2;
  param_1[2] = param_1[2] - param_3;
  return;
}


