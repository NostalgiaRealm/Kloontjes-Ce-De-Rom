
/* ==== FUN_00408088 @ 00408088 ==== 
 * signature: undefined __stdcall FUN_00408088(int * param_1)
 * body: 00408088-004080a5
 */

void FUN_00408088(int *param_1)

{
  if (((*(byte *)(*param_1 + 1) & 0x40) != 0) || ((*(byte *)(param_1[8] + 9) & 0x80) != 0)) {
    FUN_00407f2b(param_1);
  }
  return;
}


