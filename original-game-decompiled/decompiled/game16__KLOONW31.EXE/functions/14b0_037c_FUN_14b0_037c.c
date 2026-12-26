
/* ==== FUN_14b0_037c @ 14b0:037c ==== 
 * signature: undefined __stdcall16far FUN_14b0_037c(long param_1)
 * body: 14b0:037c-14b0:03fa
 */

void __stdcall16far FUN_14b0_037c(long param_1)

{
  int local_6;
  undefined4 *local_4;
  
  FUN_1008_703c();
  local_6 = FUN_1608_6c6e(param_1);
  if (-1 < local_6) {
    if (*(int *)(local_6 * 8 + -0x216a) != 0) {
      DESTROYWINDOW((uint *)&UINT_1628_1608);
    }
    DAT_1628_27ea = DAT_1628_27ea + -1;
    if (local_6 < DAT_1628_27ea) {
      local_4 = (undefined4 *)(local_6 * 8 + -0x2170);
      local_6 = DAT_1628_27ea - local_6;
      do {
        *local_4 = local_4[2];
        local_4[1] = local_4[3];
        local_4 = local_4 + 2;
        local_6 = local_6 + -1;
      } while (local_6 != 0);
    }
  }
  return;
}


