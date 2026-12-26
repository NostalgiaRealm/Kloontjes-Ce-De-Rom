
/* ==== FUN_10005718 @ 10005718 ==== 
 * signature: undefined __stdcall FUN_10005718(void)
 * body: 10005718-100057a2
 */

void FUN_10005718(void)

{
  uint local_10;
  int local_c;
  uint local_8;
  
  for (local_10 = 0; (int)local_10 < 0x100; local_10 = local_10 + 1) {
    local_8 = local_10;
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      if ((local_8 & 1) == 0) {
        local_8 = local_8 >> 1;
      }
      else {
        local_8 = local_8 >> 1 ^ 0xedb88320;
      }
    }
    *(uint *)(&DAT_10033208 + local_10 * 4) = local_8;
  }
  DAT_1002f2ec = 1;
  return;
}


