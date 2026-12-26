
/* ==== FUN_10016c45 @ 10016c45 ==== 
 * signature: undefined __cdecl FUN_10016c45(int param_1, uint param_2)
 * body: 10016c45-10016ca2
 */

void __cdecl FUN_10016c45(int param_1,uint param_2)

{
  undefined4 local_c;
  undefined1 local_8;
  
  local_8 = (char)param_2 + '\x01';
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    *(char *)(local_c + param_1) = *(char *)(local_c + param_1) + local_8;
    local_8 = local_8 + '\x03';
  }
  return;
}


