
/* ==== FUN_10016ca3 @ 10016ca3 ==== 
 * signature: undefined __cdecl FUN_10016ca3(int param_1, uint param_2)
 * body: 10016ca3-10016d00
 */

void __cdecl FUN_10016ca3(int param_1,uint param_2)

{
  undefined4 local_c;
  undefined1 local_8;
  
  local_8 = (char)param_2 + '\x01';
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    *(char *)(local_c + param_1) = *(char *)(local_c + param_1) - local_8;
    local_8 = local_8 + '\x03';
  }
  return;
}


