
/* ==== FUN_00466824 @ 00466824 ==== 
 * signature: undefined __stdcall FUN_00466824(void)
 * body: 00466824-00466846
 */

void FUN_00466824(void)

{
  short sVar1;
  
  sVar1 = 2;
  do {
    if ((&DAT_00536de0)[sVar1] != -1) {
      FUN_00466b4a(sVar1);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x40);
  return;
}


