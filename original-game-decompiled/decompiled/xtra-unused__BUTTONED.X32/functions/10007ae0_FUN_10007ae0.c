
/* ==== FUN_10007ae0 @ 10007ae0 ==== 
 * signature: undefined4 __stdcall FUN_10007ae0(undefined4 param_1, short * param_2, LONG * param_3, undefined4 * param_4)
 * body: 10007ae0-10007b65
 */

undefined4 FUN_10007ae0(undefined4 param_1,short *param_2,LONG *param_3,undefined4 *param_4)

{
  POINT pt;
  BOOL BVar1;
  RECT local_10;
  
  if (param_2 == (short *)0x0) {
    *param_4 = 0;
    return 0;
  }
  local_10.top = (LONG)*param_2;
  local_10.left = (LONG)param_2[2];
  local_10.bottom = (LONG)param_2[4];
  local_10.right = (LONG)param_2[6];
  pt.y = *param_3;
  pt.x = param_3[1];
  BVar1 = PtInRect(&local_10,pt);
  if (BVar1 != 0) {
    *param_4 = 1;
    return 0;
  }
  *param_4 = 0;
  return 0;
}


