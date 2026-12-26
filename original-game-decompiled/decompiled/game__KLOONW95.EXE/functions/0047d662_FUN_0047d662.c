
/* ==== FUN_0047d662 @ 0047d662 ==== 
 * signature: undefined __stdcall FUN_0047d662(void)
 * body: 0047d662-0047d6f8
 */

void FUN_0047d662(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  short local_8 [2];
  
  uVar2 = FUN_0047d1b1(6,0,local_8,'\x01');
  if ((char)uVar2 != '\0') {
    FUN_0048da9b((undefined4 *)local_8,&local_10);
    if (DAT_00534a02 == 0) {
      cVar1 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar3 = FUN_0048226d(8);
        cVar1 = (char)uVar3;
      }
      if (cVar1 != '\0') {
        puVar4 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar4 = DAT_0053497e;
        puVar4[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = local_10;
      DAT_00534982 = local_c;
    }
  }
  return;
}


