
/* ==== FUN_15d0_90ae @ 15d0:90ae ==== 
 * signature: undefined __stdcall16far FUN_15d0_90ae(int param_1)
 * body: 15d0:90ae-15d0:90d4;15d0:90d6-15d0:90de;15d0:90e0-15d0:90f0
 */

void __stdcall16far FUN_15d0_90ae(int param_1)

{
  if (DAT_1620_4612 == '\0') {
    if (param_1 != 0) {
      if (DAT_1620_460c != '\0') {
        FUN_1248_0b6e();
        return;
      }
      FUN_1368_0130();
      return;
    }
    if (DAT_1620_460c == '\0') {
      FUN_15c0_9c64();
    }
  }
  return;
}


