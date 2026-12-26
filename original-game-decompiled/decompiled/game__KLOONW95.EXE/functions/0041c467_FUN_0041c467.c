
/* ==== FUN_0041c467 @ 0041c467 ==== 
 * signature: undefined __stdcall FUN_0041c467(int * param_1)
 * body: 0041c467-0041c48c
 */

void FUN_0041c467(int *param_1)

{
  if ((short)param_1[2] == 0x25) {
    FUN_00418954(param_1);
  }
  else if ((short)param_1[2] == 0x26) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0x800407df;
  }
  return;
}


