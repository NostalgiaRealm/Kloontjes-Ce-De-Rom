
/* ==== FUN_15c0_4a98 @ 15c0:4a98 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4a98(int param_1)
 * body: 15c0:4a98-15c0:4acb
 */

void __stdcall16far FUN_15c0_4a98(int param_1)

{
  undefined2 unaff_SS;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_8 = (0xffU - param_1) * 0x100 | 0xffU - param_1;
  if (local_8 == 0x8080) {
    local_8 = 0x8000;
  }
  local_6 = local_8;
  local_4 = local_8;
  FUN_1158_070e((undefined4 *)&local_8,unaff_SS);
  return;
}


