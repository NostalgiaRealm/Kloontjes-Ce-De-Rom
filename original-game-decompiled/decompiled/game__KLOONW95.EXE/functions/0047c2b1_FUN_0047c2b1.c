
/* ==== FUN_0047c2b1 @ 0047c2b1 ==== 
 * signature: undefined __stdcall FUN_0047c2b1(void)
 * body: 0047c2b1-0047c30d
 */

void FUN_0047c2b1(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar2 = FUN_0048226d(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar3 = DAT_0053497e;
    puVar3[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = 0;
  return;
}


