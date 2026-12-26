
/* ==== FUN_004aa856 @ 004aa856 ==== 
 * signature: undefined __stdcall FUN_004aa856(HDC param_1, short * param_2)
 * body: 004aa856-004aa87d
 */

void FUN_004aa856(HDC param_1,short *param_2)

{
  tagPOINT local_c;
  
  FUN_004aa845(param_1,&local_c);
  param_2[1] = param_2[1] - (short)local_c.x;
  *param_2 = *param_2 - (short)local_c.y;
  return;
}


