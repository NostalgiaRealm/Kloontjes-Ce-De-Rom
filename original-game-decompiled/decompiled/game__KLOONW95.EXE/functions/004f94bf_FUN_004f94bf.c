
/* ==== FUN_004f94bf @ 004f94bf ==== 
 * signature: undefined __stdcall FUN_004f94bf(int * param_1, short * param_2)
 * body: 004f94bf-004f94f0
 */

void FUN_004f94bf(int *param_1,short *param_2)

{
  FUN_004360a4((int)*param_2,(int)param_2[1],param_1);
  *(short *)(*param_1 + 0x24) = param_2[2];
  *(short *)(*param_1 + 0x38) = param_2[3];
  return;
}


