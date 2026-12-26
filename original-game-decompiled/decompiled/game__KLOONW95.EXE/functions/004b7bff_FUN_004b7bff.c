
/* ==== FUN_004b7bff @ 004b7bff ==== 
 * signature: undefined __stdcall FUN_004b7bff(int * param_1)
 * body: 004b7bff-004b7c39
 */

void FUN_004b7bff(int *param_1)

{
  int local_10;
  short local_a;
  short local_8;
  
  __ftime(&local_10);
  local_10 = local_a * -0x3c + 0x7c25b080 + local_10;
  if (local_8 != 0) {
    local_10 = local_10 + 0xe10;
  }
  *param_1 = local_10;
  return;
}


