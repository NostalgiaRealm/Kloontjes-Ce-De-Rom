
/* ==== FUN_004715de @ 004715de ==== 
 * signature: undefined __stdcall FUN_004715de(void)
 * body: 004715de-00471639
 */

void FUN_004715de(void)

{
  short sVar1;
  int local_8;
  int local_4;
  
  sVar1 = 1;
  FUN_0046eb0e(FUN_004715c8);
  if (DAT_005348e8 == 0) {
    FUN_00470e33((byte *)&local_8);
    if ((local_8 == 8) && (local_4 == 0x44)) {
      sVar1 = 2;
      FUN_0046eb0e(FUN_0046d299);
      if (DAT_005348e8 != 0) {
        return;
      }
    }
    FUN_0046eea2(0xe5,sVar1);
  }
  return;
}


