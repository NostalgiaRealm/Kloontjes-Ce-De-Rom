
/* ==== FUN_00407dac @ 00407dac ==== 
 * signature: undefined __stdcall FUN_00407dac(int param_1, uint * param_2)
 * body: 00407dac-00407ddc
 */

void FUN_00407dac(int param_1,uint *param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    *param_2 = (uint)(*(char *)(*(int *)(param_1 + 0x10) + 0x5f31) != '\0');
  }
  param_2[1] = (uint)(DAT_0052e5e2 != '\0');
  return;
}


