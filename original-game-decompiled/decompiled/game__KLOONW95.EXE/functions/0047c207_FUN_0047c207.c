
/* ==== FUN_0047c207 @ 0047c207 ==== 
 * signature: uint * __stdcall FUN_0047c207(uint * param_1)
 * body: 0047c207-0047c24a
 */

uint * FUN_0047c207(uint *param_1)

{
  int local_c;
  uint *local_8;
  
  local_8 = param_1;
  local_c = 6;
  FUN_0048262f(&local_c);
  FUN_004749b6(&local_c);
  if (local_c != 1) {
    FUN_004825f0(local_c,local_8);
    local_8 = (uint *)0x0;
  }
  return local_8;
}


