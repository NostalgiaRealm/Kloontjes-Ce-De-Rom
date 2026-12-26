
/* ==== FUN_004bbbe9 @ 004bbbe9 ==== 
 * signature: bool __stdcall FUN_004bbbe9(void)
 * body: 004bbbe9-004bbc3a
 */

bool FUN_004bbbe9(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0044024f();
  sVar1 = FUN_0044024f();
  uVar2 = FUN_004401dd();
  iVar3 = (int)(short)((ushort)uVar2 & 0xff);
  (*DAT_00536ff4)(&DAT_00534f61,iVar3);
  DAT_00534f60 = (undefined1)uVar2;
  (&DAT_00534f61)[iVar3] = 0;
  FUN_004bae1e(1,sVar1,&DAT_00534f60);
  return (uVar2 & 1) == 0;
}


