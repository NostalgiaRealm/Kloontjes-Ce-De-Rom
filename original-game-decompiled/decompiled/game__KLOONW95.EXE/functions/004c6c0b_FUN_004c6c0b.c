
/* ==== FUN_004c6c0b @ 004c6c0b ==== 
 * signature: undefined __stdcall FUN_004c6c0b(byte * param_1, short param_2, byte * param_3, short param_4, short param_5)
 * body: 004c6c0b-004c6cf7
 */

void FUN_004c6c0b(byte *param_1,short param_2,byte *param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  byte *local_14;
  short local_10;
  short local_c;
  byte *local_8;
  
  iVar1 = FUN_00511840((int)param_4);
  iVar2 = FUN_00511840((int)param_2);
  if (iVar2 < iVar1) {
    iVar1 = FUN_00511840((int)param_2);
    local_c = (short)iVar1;
  }
  else {
    iVar1 = FUN_00511840((int)param_4);
    local_c = (short)iVar1;
  }
  while( true ) {
    if (param_5 < 1) break;
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      local_8 = param_1;
      local_14 = param_3;
      for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
        *local_8 = ~*local_14;
        local_14 = local_14 + 1;
        local_8 = local_8 + 1;
      }
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + -1;
  }
  return;
}


