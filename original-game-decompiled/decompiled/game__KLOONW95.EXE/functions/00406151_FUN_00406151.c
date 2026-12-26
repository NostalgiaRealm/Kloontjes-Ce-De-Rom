
/* ==== FUN_00406151 @ 00406151 ==== 
 * signature: undefined __stdcall FUN_00406151(short param_1)
 * body: 00406151-00406193
 */

void FUN_00406151(short param_1)

{
  ushort local_c;
  ushort local_a;
  ushort local_8;
  
  local_c = 0xffU - param_1 | (0xffU - param_1) * 0x100;
  if ((short)local_c == 0x8080) {
    local_c = 0x8000;
  }
  local_a = local_c;
  local_8 = local_c;
  FUN_004dd954((undefined4 *)&local_c);
  return;
}


