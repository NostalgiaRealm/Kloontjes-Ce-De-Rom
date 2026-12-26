
/* ==== FUN_0043b49c @ 0043b49c ==== 
 * signature: undefined __stdcall FUN_0043b49c(void)
 * body: 0043b49c-0043b4e8
 */

void FUN_0043b49c(void)

{
  uint uVar1;
  short sVar2;
  
  if (DAT_00527a64 != 0) {
    FUN_0043aca2(DAT_00527a64);
    DAT_00527a64 = 0;
    DAT_00527a60 = 0;
  }
  sVar2 = 0;
  do {
    uVar1 = (&DAT_00527a48)[sVar2];
    if (uVar1 != 0) {
      FUN_0043b48b(uVar1);
      (&DAT_00527a48)[sVar2] = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  return;
}


