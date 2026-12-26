
/* ==== FUN_12b8_1040 @ 12b8:1040 ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_1040(int param_1, byte * param_2, byte * param_3, int param_4, undefined2 param_5, undefined2 param_6)
 * body: 12b8:1040-12b8:116b
 */

undefined2 __stdcall16far
FUN_12b8_1040(int param_1,byte *param_2,byte *param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 unaff_CS;
  bool bVar8;
  bool bVar9;
  long lVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 uVar14;
  
  uVar14 = param_6;
  SETTEXTCOLOR(unaff_CS,0xffff,0);
  uVar12 = param_6;
  SETBKCOLOR(0x1778,0xffff,0xff);
  iVar3 = CREATEPATTERNBRUSH(0x1778,*(undefined2 *)0xfb26,uVar12,uVar14);
  uVar12 = 0;
  if (iVar3 != 0) {
    uVar4 = SELECTOBJECT(0x1778,iVar3);
    PATBLT(0x1778,0x21,0xf0,0x10,0x10,0,0);
    SETTEXTCOLOR(0x1778,0xff00,0xff);
    PATBLT(0x1778,0x21,0xf0,0x10,0x10,0,0x10);
    uVar14 = param_5;
    BITBLT();
    uVar12 = 0;
    pbVar6 = (byte *)param_2;
    iVar11 = param_1;
    iVar13 = param_4;
    lVar10 = GETBITMAPBITS(0x1778,param_2,param_1,0);
    if (lVar10 != 0) {
      BITBLT(0x1778,0xcc0020,0x100000,param_6,0x10,0x10,0,0);
      pbVar7 = (byte *)param_3;
      lVar10 = GETBITMAPBITS();
      iVar11 = param_4;
      uVar12 = param_5;
      if (lVar10 != 0) {
        bVar8 = false;
        iVar5 = 0;
        bVar9 = true;
        do {
          if (param_1 == 0) break;
          param_1 = param_1 + -1;
          pbVar2 = pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar1 = pbVar6;
          pbVar6 = pbVar6 + 1;
          bVar8 = *pbVar1 < *pbVar2;
          bVar9 = *pbVar1 == *pbVar2;
        } while (bVar9);
        if (!bVar9) {
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar5 == 0) {
          DAT_1628_0d38 = 1;
        }
      }
    }
    SELECTOBJECT(0x1778,uVar4);
    DELETEOBJECT(0x1778,iVar3,param_6,iVar11,uVar12,iVar13,uVar14);
    uVar12 = 1;
  }
  return uVar12;
}


