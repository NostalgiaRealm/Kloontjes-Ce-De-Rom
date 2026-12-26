
/* ==== FUN_10005637 @ 10005637 ==== 
 * signature: undefined __cdecl FUN_10005637(int param_1)
 * body: 10005637-10005677
 */

void __cdecl FUN_10005637(int param_1)

{
  FUN_10005605(param_1 * 8);
  DAT_100193f4 = DAT_100193f4 + param_1;
  DAT_1001dd20 = DAT_1001dd20 + param_1 & 0x7ff;
  if (0x7ff < DAT_100193f4) {
    DAT_100193f4 = 0x800;
  }
  return;
}


