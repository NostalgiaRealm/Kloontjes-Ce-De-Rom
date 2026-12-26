
/* ==== FUN_0047c73c @ 0047c73c ==== 
 * signature: undefined __stdcall FUN_0047c73c(void)
 * body: 0047c73c-0047c856
 */

void FUN_0047c73c(void)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar2 = DAT_00534982;
  iVar1 = DAT_0053497e;
  if (DAT_0053497e == 4) {
    DAT_00534982 = (uint *)-(int)DAT_00534982;
  }
  else if (DAT_0053497e == 6) {
    DAT_0053497e = 4;
    DAT_00534982 = (uint *)0x0;
    cVar3 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar4 = FUN_0048226d(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar5 = DAT_0053497e;
      puVar5[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = iVar1;
    DAT_00534982 = puVar2;
    FUN_0047c30e(puVar2,6);
  }
  else {
    uVar4 = FUN_0047494b((byte *)&DAT_0053497e);
    if ((char)uVar4 == '\0') {
      if ((1 << ((byte)DAT_0053497e & 0x1f) & 0x262U) != 0) {
        FUN_004825f0(DAT_0053497e,DAT_00534982);
      }
      DAT_0053497e = 4;
      DAT_00534982 = (uint *)-(int)DAT_00534982;
    }
    else {
      *(double *)*DAT_00534982 = -*(double *)*DAT_00534982;
    }
  }
  return;
}


