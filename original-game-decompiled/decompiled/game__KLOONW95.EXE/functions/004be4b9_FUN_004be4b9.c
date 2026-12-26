
/* ==== FUN_004be4b9 @ 004be4b9 ==== 
 * signature: undefined __stdcall FUN_004be4b9(void)
 * body: 004be4b9-004be4fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004be4b9(void)

{
  int extraout_EAX;
  int iVar1;
  
  _DAT_0052e612 = 0xffff;
  FUN_004dfe9e(0x524f574e,0);
  DAT_0052e620 = extraout_EAX;
  iVar1 = FUN_00503542(extraout_EAX);
  _DAT_0052e61e = (undefined2)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
  DAT_0052d490 = &DAT_0052e626;
  FUN_0045c289((int *)&DAT_0052e626,0);
  return;
}


