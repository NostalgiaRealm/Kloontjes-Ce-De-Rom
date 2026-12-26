
/* ==== FUN_004bed2f @ 004bed2f ==== 
 * signature: byte __stdcall FUN_004bed2f(void)
 * body: 004bed2f-004bed55
 */

byte FUN_004bed2f(void)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_004bed00(0);
  bVar2 = cVar1 != '\0';
  cVar1 = FUN_004becee(0);
  if (cVar1 != '\0') {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}


