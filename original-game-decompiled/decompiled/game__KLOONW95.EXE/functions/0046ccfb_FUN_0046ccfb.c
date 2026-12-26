
/* ==== FUN_0046ccfb @ 0046ccfb ==== 
 * signature: undefined __stdcall FUN_0046ccfb(void)
 * body: 0046ccfb-0046cd29
 */

void FUN_0046ccfb(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_005348f0;
  if ((*(byte *)(iVar1 + 0x26) & 0x10) == 0) {
    FUN_00470db9(9);
  }
  else {
    uVar2 = FUN_0046d959(DAT_00534904,*(short *)(iVar1 + 0x3c),'\x01');
    *(short *)(iVar1 + 0x3c) = (short)uVar2;
  }
  return;
}


