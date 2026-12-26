
/* ==== FUN_004bec9b @ 004bec9b ==== 
 * signature: short __stdcall FUN_004bec9b(void)
 * body: 004bec9b-004becec
 */

short FUN_004bec9b(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  byte bVar5;
  
  uVar2 = FUN_004bec31();
  sVar4 = (short)uVar2;
  sVar1 = sVar4;
  if (sVar4 == 0) {
    FUN_004bec16();
    FUN_00503762(200,0x10000);
    bVar5 = 6;
    uVar2 = FUN_0046a01f();
    iVar3 = FUN_0050382e(uVar2,bVar5);
    if (iVar3 == 0) {
      sVar4 = -0x98;
      sVar1 = DAT_0052e600;
    }
    else {
      FUN_0046a02a(iVar3);
      sVar1 = DAT_0052e600;
    }
  }
  DAT_0052e600 = sVar1;
  return sVar4;
}


