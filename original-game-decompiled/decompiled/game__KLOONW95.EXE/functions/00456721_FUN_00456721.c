
/* ==== FUN_00456721 @ 00456721 ==== 
 * signature: undefined __stdcall FUN_00456721(int * param_1)
 * body: 00456721-00456752
 */

void FUN_00456721(int *param_1)

{
  if ((((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 == 1)) && ((HDC)param_1[1] != (HDC)0x0)) {
    ReleaseDC((HWND)param_1[2],(HDC)param_1[1]);
  }
  *param_1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


