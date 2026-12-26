
/* ==== FUN_004cbc94 @ 004cbc94 ==== 
 * signature: short __stdcall FUN_004cbc94(void)
 * body: 004cbc94-004cbdb8
 */

short FUN_004cbc94(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  
  sVar3 = 0;
  DAT_0052a7e4 = FUN_004a851e(2,0x308);
  if (DAT_0052a7e4 != (HGLOBAL)0x0) {
    DAT_0052a7e8 = GlobalLock(DAT_0052a7e4);
    if (DAT_0052a7e8 == (undefined4 *)0x0) {
      FUN_004a865f(DAT_0052a7e4);
      DAT_0052a7e4 = (HGLOBAL)0x0;
    }
    else {
      sVar5 = 0;
      uVar6 = 0;
      do {
        sVar5 = sVar5 + 1;
        sVar3 = FUN_004cbdb9(sVar3,uVar6);
        uVar6 = uVar6 + 0x5a;
      } while (sVar5 < 4);
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      puVar1 = DAT_0052a7e8 + iVar4 * 2;
      uVar2 = DAT_0052a7e8[1];
      *puVar1 = *DAT_0052a7e8;
      puVar1[1] = uVar2;
    }
  }
  return sVar3;
}


