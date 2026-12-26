
/* ==== FUN_004808e9 @ 004808e9 ==== 
 * signature: undefined __stdcall FUN_004808e9(void)
 * body: 004808e9-00480967
 */

void FUN_004808e9(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  byte local_118 [264];
  int local_10 [2];
  ushort local_6;
  
  iVar1 = FUN_00471e6b(9000);
  DAT_0053498e = FUN_00471f24(0x3ff,0x5ff,iVar1);
  uVar2 = FUN_00503b9e(local_10,0x107);
  if ((char)uVar2 != '\0') {
    sVar4 = 0;
    do {
      uVar3 = FUN_00503bd7(local_10,local_118);
      if ((char)uVar3 == '\0') break;
      sVar4 = sVar4 + 1;
      FUN_00472023(DAT_0053498e,local_118,&local_6);
    } while (sVar4 < 0x2f2);
    FUN_00503c31(local_10);
  }
  return;
}


