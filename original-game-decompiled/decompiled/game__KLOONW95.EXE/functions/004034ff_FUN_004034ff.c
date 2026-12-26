
/* ==== FUN_004034ff @ 004034ff ==== 
 * signature: undefined __stdcall FUN_004034ff(int * param_1)
 * body: 004034ff-0040352b
 */

void FUN_004034ff(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004445ca(param_1);
  }
  else if (*(short *)*param_1 == 1) {
    FUN_00442186(param_1);
  }
  *(undefined1 *)(*param_1 + 6) = 0;
  return;
}


