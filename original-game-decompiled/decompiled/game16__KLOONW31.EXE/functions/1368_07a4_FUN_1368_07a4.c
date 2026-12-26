
/* ==== FUN_1368_07a4 @ 1368:07a4 ==== 
 * signature: undefined __cdecl16far FUN_1368_07a4(void)
 * body: 1368:07a4-1368:081d
 */

void __cdecl16far FUN_1368_07a4(void)

{
  byte bVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  if ((*(byte *)((int)DAT_1628_0f7e + 0x41) & 0x80) == 0) {
    unaff_CS = 0x1060;
    FUN_1060_0950();
  }
  iVar5 = *(int *)((int)DAT_1628_0f7e + 0x42);
  uVar3 = unaff_CS;
  if (iVar5 != 0) {
    uVar3 = 0x1778;
    DELETEOBJECT(unaff_CS,iVar5);
    *(undefined2 *)((int)DAT_1628_0f7e + 0x42) = 0;
  }
  iVar4 = 0xd;
  iVar5 = DAT_1628_0f82;
  iVar2 = GETSTOCKOBJECT(uVar3,0xd,DAT_1628_0f82,0);
  iVar2 = FUN_1060_0864(iVar2,iVar4);
  FUN_1098_0296(iVar2,iVar5);
  *(undefined2 *)((int)DAT_1628_0f7e + 0xf0) = 0;
  *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
  bVar1 = (byte)DAT_1628_0f72;
  DAT_1628_0f72 = 1;
  FUN_10f8_05f0();
  DAT_1628_0f72 = (uint)bVar1;
  return;
}


