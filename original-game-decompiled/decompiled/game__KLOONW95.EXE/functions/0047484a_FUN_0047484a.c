
/* ==== FUN_0047484a @ 0047484a ==== 
 * signature: undefined __stdcall FUN_0047484a(uint * param_1)
 * body: 0047484a-00474861
 */

void FUN_0047484a(uint *param_1)

{
  *param_1 = (*param_1 & 0xfffffff0) << 5 | *param_1 & 0xf;
  return;
}


