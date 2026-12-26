
/* ==== FUN_1001d933 @ 1001d933 ==== 
 * signature: undefined __cdecl FUN_1001d933(int param_1)
 * body: 1001d933-1001d9f5
 */

void __cdecl FUN_1001d933(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
    local_8 = local_8 + *(ushort *)(param_1 + 0x88 + local_10 * 4);
  }
  for (; local_10 < 0x80; local_10 = local_10 + 1) {
    local_c = local_c + *(ushort *)(param_1 + 0x88 + local_10 * 4);
  }
  for (; local_10 < 0x100; local_10 = local_10 + 1) {
    local_8 = local_8 + *(ushort *)(param_1 + 0x88 + local_10 * 4);
  }
  if (local_c >> 2 < local_8) {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}


