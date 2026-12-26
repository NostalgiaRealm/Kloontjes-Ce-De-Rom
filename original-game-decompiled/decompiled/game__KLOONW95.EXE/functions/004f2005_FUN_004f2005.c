
/* ==== FUN_004f2005 @ 004f2005 ==== 
 * signature: undefined __stdcall FUN_004f2005(undefined4 param_1, int * param_2)
 * body: 004f2005-004f201b
 */

void FUN_004f2005(undefined4 param_1,int *param_2)

{
  if (*(short *)(*param_2 + 0x50) == -1) {
    *(undefined4 *)(*param_2 + 0x4a) = param_1;
  }
  return;
}


