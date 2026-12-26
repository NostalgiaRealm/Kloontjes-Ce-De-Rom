
/* ==== FUN_00408115 @ 00408115 ==== 
 * signature: undefined __stdcall FUN_00408115(int * param_1)
 * body: 00408115-0040812f
 */

void FUN_00408115(int *param_1)

{
  if ((*(int *)param_1[8] != 0) && ((*(byte *)(param_1[8] + 9) & 0x80) != 0)) {
    FUN_00407f2b(param_1);
  }
  return;
}


