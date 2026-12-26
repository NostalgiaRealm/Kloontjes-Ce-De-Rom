
/* ==== FUN_1070_03c4 @ 1070:03c4 ==== 
 * signature: byte __cdecl16far FUN_1070_03c4(void)
 * body: 1070:03c4-1070:03e5
 */

byte __cdecl16far FUN_1070_03c4(void)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  
  cVar1 = FUN_1070_03ac(0);
  bVar3 = cVar1 != '\0';
  uVar2 = FUN_1070_038e(0);
  if ((char)uVar2 != '\0') {
    bVar3 = bVar3 | 2;
  }
  return bVar3;
}


