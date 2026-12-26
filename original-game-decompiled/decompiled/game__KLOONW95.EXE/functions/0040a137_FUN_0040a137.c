
/* ==== FUN_0040a137 @ 0040a137 ==== 
 * signature: undefined __stdcall FUN_0040a137(void)
 * body: 0040a137-0040a183
 */

void FUN_0040a137(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  uVar2 = 0;
  DAT_0052cd84 = FUN_0050382e(0x1000,4);
  do {
    uVar5 = 0;
    uVar3 = 0;
    do {
      iVar1 = uVar2 + uVar5;
      uVar5 = uVar5 + 1;
      *(char *)(iVar1 + DAT_0052cd84) = (char)((ulonglong)uVar3 / 0xf);
      uVar3 = uVar3 + iVar4;
    } while (uVar5 < 0x10);
    uVar2 = uVar2 + 0x10;
    iVar4 = iVar4 + 1;
  } while (uVar2 < 0x1000);
  return;
}


