
/* ==== FUN_004db933 @ 004db933 ==== 
 * signature: uint __stdcall FUN_004db933(void)
 * body: 004db933-004db96a
 */

uint FUN_004db933(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0052ad78 = 1;
  iVar1 = FUN_005040d9();
  do {
    iVar2 = ShowCursor(0);
  } while (-1 < iVar2);
  do {
    iVar2 = ShowCursor(1);
  } while (iVar2 < 0);
  DAT_0052ad7c = iVar1 == 0;
  return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar1);
}


