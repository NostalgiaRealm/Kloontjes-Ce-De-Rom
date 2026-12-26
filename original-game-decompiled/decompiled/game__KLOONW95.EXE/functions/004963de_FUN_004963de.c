
/* ==== FUN_004963de @ 004963de ==== 
 * signature: undefined __stdcall FUN_004963de(char param_1)
 * body: 004963de-004963fc
 */

void FUN_004963de(char param_1)

{
  if (param_1 == '\0') {
    FUN_00494ecf();
  }
  else {
    *(byte *)(DAT_0052e60a + 0x5f20) = *(byte *)(DAT_0052e60a + 0x5f20) | 1;
  }
  return;
}


