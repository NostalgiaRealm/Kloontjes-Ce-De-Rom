
/* ==== FUN_12b8_0f2a @ 12b8:0f2a ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_0f2a(uint param_1, byte * param_2, byte * param_3, uint * param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11)
 * body: 12b8:0f2a-12b8:103f
 */

undefined2 __stdcall16far
FUN_12b8_0f2a(uint param_1,byte *param_2,byte *param_3,uint *param_4,undefined2 param_5,
             undefined4 param_6,undefined4 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10,undefined2 param_11)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_CS;
  bool bVar7;
  bool bVar8;
  long lVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  uVar12 = param_11;
  SETTEXTCOLOR(unaff_CS,param_7);
  uVar11 = param_11;
  SETBKCOLOR(0x1778,param_6);
  uVar10 = param_11;
  SELECTOBJECT(0x1778,param_8);
  UNREALIZEOBJECT(0x1778,param_9,uVar10,uVar11,uVar12);
  SELECTOBJECT(0x1778,param_9);
  SELECTOBJECT();
  RECTANGLE(0x1778,0x110011,0);
  SELECTOBJECT();
  BITBLT(0x1778,0x20,0xcc,0,0,param_11,0x10,0x10,0);
  pbVar6 = (byte *)param_3;
  lVar9 = GETBITMAPBITS(0x1778,param_3,param_1,0);
  if (lVar9 != 0) {
    PATBLT(0x1778,0x21,0xf0,0x10,0x10,0,0);
    BITBLT(0x1778,0xcc0020,0,0,param_11,0x10,0x10,0,0);
    pbVar5 = (byte *)param_2;
    lVar9 = GETBITMAPBITS(0x1778,param_2,param_1,0);
    if (lVar9 != 0) {
      bVar7 = false;
      iVar3 = 0;
      bVar8 = true;
      uVar4 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pbVar2 = pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar1 = pbVar5;
        pbVar5 = pbVar5 + 1;
        bVar7 = *pbVar1 < *pbVar2;
        bVar8 = *pbVar1 == *pbVar2;
      } while (bVar8);
      if (!bVar8) {
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      *param_4 = (uint)(iVar3 == 0);
      FUN_12b8_0ed0(param_1,param_3,(int *)param_4);
      return 1;
    }
  }
  return 0;
}


