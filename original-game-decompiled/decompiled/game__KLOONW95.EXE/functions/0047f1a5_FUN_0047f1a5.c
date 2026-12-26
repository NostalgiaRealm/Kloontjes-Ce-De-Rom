
/* ==== FUN_0047f1a5 @ 0047f1a5 ==== 
 * signature: undefined __stdcall FUN_0047f1a5(void)
 * body: 0047f1a5-0047f2c4
 */

void FUN_0047f1a5(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_0048226d(0x10);
  puVar1 = DAT_00534982;
  if ((char)uVar3 != '\0') {
    if (DAT_0053497e == 6) {
      DAT_00534982 = DAT_00534a14;
      DAT_00534a14 = puVar1;
      cVar2 = '\x01';
      if (DAT_00534976 <= (int)(DAT_0053497a + 2)) {
        uVar3 = FUN_0048226d(8);
        cVar2 = (char)uVar3;
      }
      puVar5 = DAT_00534982;
      if (cVar2 != '\0') {
        piVar4 = (int *)(*DAT_00534972 + (int)DAT_0053497a);
        *piVar4 = DAT_0053497e;
        piVar4[1] = (int)puVar5;
        DAT_0053497a = DAT_0053497a + 2;
        DAT_0053497e = 4;
      }
      DAT_00534982 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x1c))(puVar1);
      DAT_0053497e = 4;
      cVar2 = '\x01';
      if (DAT_00534976 <= (int)(DAT_0053497a + 2)) {
        uVar3 = FUN_0048226d(8);
        cVar2 = (char)uVar3;
      }
      if (cVar2 != '\0') {
        puVar5 = (undefined4 *)(*DAT_00534972 + (int)DAT_0053497a);
        *puVar5 = DAT_0053497e;
        puVar5[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 2;
      }
      DAT_00534982 = DAT_00534a18;
      DAT_00534a18 = DAT_0053497a;
      DAT_0053497e = 4;
      DAT_00534a14 = puVar1;
    }
    else {
      FUN_004816b1(0x38);
    }
  }
  return;
}


