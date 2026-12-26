
/* ==== FUN_0047c18b @ 0047c18b ==== 
 * signature: undefined4 __stdcall FUN_0047c18b(void)
 * body: 0047c18b-0047c206
 */

undefined4 FUN_0047c18b(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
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
  }
  DAT_0053497e = 4;
  DAT_00534982 = 0x80000000;
  FUN_0047bf9d();
  uVar2 = DAT_00534982;
  uVar4 = 0;
  if (DAT_0053497e == 6) {
    FUN_00481620();
    uVar4 = uVar2;
  }
  return uVar4;
}


