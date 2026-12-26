
/* ==== FUN_1600_d9e6 @ 1600:d9e6 ==== 
 * signature: undefined __stdcall16far FUN_1600_d9e6(ulong param_1)
 * body: 1600:d9e6-1600:da10
 */

void __stdcall16far FUN_1600_d9e6(ulong param_1)

{
  undefined4 local_6;
  
  local_6 = -4;
  if ((param_1 & 1) != 0) {
    local_6 = 0;
  }
  FUN_1600_15b0((int)param_1,(int)(param_1 >> 0x10),local_6);
  return;
}


