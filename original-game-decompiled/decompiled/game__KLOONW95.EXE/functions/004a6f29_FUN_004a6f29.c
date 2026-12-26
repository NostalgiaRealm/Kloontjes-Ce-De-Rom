
/* ==== FUN_004a6f29 @ 004a6f29 ==== 
 * signature: short __stdcall FUN_004a6f29(int * param_1, short param_2)
 * body: 004a6f29-004a6f48
 */

short FUN_004a6f29(int *param_1,short param_2)

{
  if (-1 < param_2) {
    if ((int)param_2 < *(int *)(*param_1 + 8)) {
      param_2 = *(short *)(*param_1 + 0x14 + param_2 * 2);
    }
  }
  return param_2;
}


