
/* ==== FUN_004e8b49 @ 004e8b49 ==== 
 * signature: undefined __stdcall FUN_004e8b49(void)
 * body: 004e8b49-004e8bb1
 */

void FUN_004e8b49(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int local_4;
  
  sVar4 = 0;
  DAT_00535e30 = 0;
  FUN_004dc5bc(&local_4);
  sVar1 = *(short *)(local_4 + 0x44);
  FUN_004d898d(0);
  sVar2 = FUN_0046b1a6();
  do {
    iVar3 = FUN_0046b6af((byte)sVar4,sVar2);
    if (iVar3 == 0) {
      (&DAT_00532258)[sVar4] = 1;
    }
    else {
      (&DAT_00532258)[sVar4] = 2;
      DAT_00535e30 = 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x100);
  FUN_004d898d(sVar1);
  return;
}


