
/* ==== FUN_004b809b @ 004b809b ==== 
 * signature: undefined __stdcall FUN_004b809b(undefined2 * param_1, int param_2)
 * body: 004b809b-004b80bb
 */

void FUN_004b809b(undefined2 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0x7fff;
    param_1 = param_1 + 1;
  }
  return;
}


