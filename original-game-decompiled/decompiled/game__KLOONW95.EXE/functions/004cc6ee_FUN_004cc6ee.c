
/* ==== FUN_004cc6ee @ 004cc6ee ==== 
 * signature: undefined __stdcall FUN_004cc6ee(void)
 * body: 004cc6ee-004cc7f3
 */

void FUN_004cc6ee(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = DAT_005367d6 - DAT_005367d2;
  sVar2 = 0;
  sVar3 = DAT_005367e6 - DAT_005367e2;
  DAT_0052a87c = 0;
  if (DAT_005367d0 < DAT_005354a0) {
    sVar1 = DAT_005354a0 - DAT_005367d0;
    do {
      for (sVar2 = sVar2 + (DAT_005367e4 - DAT_005367e0);
          (short)(DAT_005367d4 - DAT_005367d0) <= sVar2;
          sVar2 = sVar2 - (DAT_005367d4 - DAT_005367d0)) {
      }
      sVar1 = sVar1 + -1;
      DAT_0052a87c = sVar2;
    } while (sVar1 != 0);
  }
  if (DAT_0053677c < DAT_0053678e) {
    DAT_0053676c = (uint)(sVar4 * 0x10000 + -1 + (int)sVar3) / (uint)(int)sVar3;
    DAT_00536758 = 0x10000 - (((int)DAT_005354ba - (int)DAT_005367e2) * DAT_0053676c & 0xffff);
  }
  else if (DAT_0053678e < DAT_0053677c) {
    DAT_0053676c = (uint)(sVar3 * 0x10000 + -1 + (int)sVar4) / (uint)(int)sVar4;
    DAT_00536758 = 0x10000 - (((int)DAT_005354a2 - (int)DAT_005367d2) * DAT_0053676c & 0xffff);
  }
  else {
    DAT_00536758 = 0x10000;
    DAT_0053676c = 0x10000;
  }
  return;
}


