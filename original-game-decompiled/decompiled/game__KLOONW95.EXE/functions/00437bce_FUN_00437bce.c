
/* ==== FUN_00437bce @ 00437bce ==== 
 * signature: char __stdcall FUN_00437bce(char param_1)
 * body: 00437bce-00437c2a
 */

char FUN_00437bce(char param_1)

{
  char cVar1;
  short sVar2;
  char cVar3;
  short local_14;
  char local_12;
  byte local_5;
  
  cVar3 = '\x01' - (DAT_00532394 == '\0');
  cVar1 = FUN_004583fe(8,&local_14);
  if ((cVar1 != '\0') && (((local_12 == '.' && ((local_5 & 1) != 0)) || (local_12 == '\x1b')))) {
    cVar3 = '\x01';
    DAT_00532394 = '\x01';
    if (param_1 != '\0') {
      sVar2 = FUN_004c0c61();
      if (sVar2 != 0) {
        FUN_004c0c77(0x80);
      }
    }
  }
  return cVar3;
}


