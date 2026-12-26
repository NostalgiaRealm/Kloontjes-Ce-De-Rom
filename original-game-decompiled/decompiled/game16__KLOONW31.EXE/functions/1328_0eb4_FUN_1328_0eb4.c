
/* ==== FUN_1328_0eb4 @ 1328:0eb4 ==== 
 * signature: undefined __stdcall16far FUN_1328_0eb4(void)
 * body: 1328:0eb4-1328:0f16;1328:0f18-1328:0f2e
 */

void __stdcall16far FUN_1328_0eb4(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  uVar1 = GETDEVICECAPS();
  if ((uVar1 & 0x100) != 0) {
    GETSYSTEMPALETTEENTRIES(0x1778,&local_6,unaff_SS,1);
    DAT_1628_26d8 = (ulong)CONCAT12(local_4,CONCAT11(local_5,local_6));
    iVar2 = GETDEVICECAPS(0x1778,0x68);
    GETSYSTEMPALETTEENTRIES(0x1778,&local_6,unaff_SS,1,iVar2 + -1);
    DAT_1628_26d4 = (ulong)CONCAT12(local_4,CONCAT11(local_5,local_6));
    return;
  }
  DAT_1628_26d8 = 0;
  DAT_1628_26d4 = 0xffffff;
  return;
}


