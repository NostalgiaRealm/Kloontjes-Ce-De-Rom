
/* ==== FUN_0046f818 @ 0046f818 ==== 
 * signature: undefined __stdcall FUN_0046f818(void)
 * body: 0046f818-0046f95e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046f818(void)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  int *extraout_EAX;
  int iVar4;
  int iVar6;
  short *psVar7;
  byte local_10c [264];
  size_t sVar5;
  
  FUN_004dfe9e(0x434d4150,0);
  if (extraout_EAX == (int *)0x0) {
    iVar6 = 0;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_005346e0 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x2000;
      iVar6 = iVar4;
    } while (iVar4 < 0x21);
    iVar6 = 0x21;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_005346e0 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x8000;
      iVar6 = iVar4;
    } while (iVar4 < 0x100);
    _DAT_005346fe = 0x1000;
    iVar6 = 0x30;
    do {
      iVar4 = iVar6 + 1;
      *(ushort *)((int)&DAT_005346e0 + iVar4 * 2 + 2) = (ushort)iVar6 | 0x4000;
      iVar6 = iVar4;
    } while (iVar4 < 0x3a);
    FUN_00503ab3(local_10c,0x108,1);
    if (local_10c[0] == 0xff) {
      sVar5 = _strlen((char *)(local_10c + 1));
      uVar3 = (ushort)sVar5;
    }
    else {
      uVar3 = (ushort)local_10c[0];
    }
    iVar6 = 1;
    if (1 < (short)uVar3) {
      do {
        bVar2 = local_10c[iVar6 + 1];
        (&DAT_005346e4)[local_10c[iVar6]] = (ushort)bVar2;
        iVar6 = iVar6 + 2;
        (&DAT_005346e4)[(short)(ushort)bVar2] = (ushort)bVar2;
      } while (iVar6 < (short)uVar3);
    }
  }
  else {
    psVar7 = &DAT_005346e4;
    iVar6 = 0;
    do {
      puVar1 = (undefined4 *)(*extraout_EAX + iVar6);
      iVar6 = iVar6 + 4;
      *psVar7 = ((ushort)((uint)*puVar1 >> 0x10) & 0xf000) + ((ushort)*puVar1 & 0xff);
      psVar7 = psVar7 + 1;
    } while (iVar6 < 0x400);
  }
  DAT_0053425c = 0xc2;
  if (DAT_00535e2c != '\0') {
    DAT_0053425c = 0xac;
  }
  (&DAT_005346e4)[(short)DAT_0053425c] = DAT_0053425c | 0x2000;
  return;
}


