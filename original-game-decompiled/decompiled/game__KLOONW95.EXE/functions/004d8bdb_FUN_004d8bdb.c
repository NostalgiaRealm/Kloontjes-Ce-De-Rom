
/* ==== FUN_004d8bdb @ 004d8bdb ==== 
 * signature: undefined __stdcall FUN_004d8bdb(int param_1)
 * body: 004d8bdb-004d8c49
 */

void FUN_004d8bdb(int param_1)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (int)*(short *)(DAT_0052adb4 + 0x38);
  local_10 = ((int)*(short *)(DAT_0052adb4 + 0x36) - *(int *)(DAT_0052adb4 + 0x13c)) + 1;
  local_c = local_14 + param_1;
  local_8 = *(int *)(DAT_0052adb4 + 0x140) + *(int *)(DAT_0052adb4 + 0x13c);
  if (DAT_0052b20c <= local_8) {
    local_8 = DAT_0052b20c;
  }
  local_8 = local_8 + local_10;
  FUN_004ff2af(DAT_0052adb8,DAT_0052b204,&local_14,0,1,0xcc0020);
  return;
}


