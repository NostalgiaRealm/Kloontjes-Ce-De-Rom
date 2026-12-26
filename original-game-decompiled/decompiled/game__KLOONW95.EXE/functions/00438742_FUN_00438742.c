
/* ==== FUN_00438742 @ 00438742 ==== 
 * signature: undefined __stdcall FUN_00438742(void)
 * body: 00438742-00438783
 */

void FUN_00438742(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_005038de(DAT_0052e5a4);
  FUN_00437d64(*DAT_0052e5a4);
  uVar1 = *DAT_0052e5a4;
  uVar2 = FUN_00438356(uVar1,'\0');
  *(bool *)(uVar1 + 0x46) = (char)uVar2 == '\0';
  FUN_00503904(DAT_0052e5a4);
  return;
}


