
/* ==== FUN_004667f6 @ 004667f6 ==== 
 * signature: undefined __stdcall FUN_004667f6(void)
 * body: 004667f6-00466823
 */

void FUN_004667f6(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00536e60)[sVar1] = 0;
    (&DAT_00536de0)[sVar1] = 0xffff;
    (&DAT_00536ce0)[sVar1] = 0xffffffff;
    sVar1 = sVar2;
  } while (sVar2 < 0x40);
  return;
}


