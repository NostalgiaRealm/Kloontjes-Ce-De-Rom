
/* ==== FUN_12b8_116c @ 12b8:116c ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_116c(uint param_1, int * param_2, int * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 12b8:116c-12b8:12ea;12b8:12ec-12b8:135a;12b8:135c-12b8:13c6;12b8:13c8-12b8:144c;12b8:144e-12b8:1556
 */

undefined2 __stdcall16far
FUN_12b8_116c(uint param_1,int *param_2,int *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined2 unaff_SS;
  bool bVar11;
  bool bVar12;
  long lVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  int iStack_4;
  
  local_10 = 0;
  local_e = 0;
  local_6 = 0;
  iStack_4 = 0;
  uVar17 = 8;
  uVar14 = param_6;
  uVar3 = GETSTOCKOBJECT();
  local_8 = SELECTOBJECT(0x1778,uVar3);
  if ((local_8 != 0) &&
     (iStack_4 = CREATEPATTERNBRUSH(0x1778,*(undefined2 *)0xfb26,uVar17,uVar14), iStack_4 != 0)) {
    local_c = SETTEXTCOLOR(0x1778,0x200ffff);
    local_10 = 1;
    local_6 = SELECTOBJECT(0x1778,iStack_4);
    if (local_6 != 0) {
      local_20 = 0;
      local_1a = 0;
      local_14 = 0;
      local_1c = 0x10;
      local_18 = 0x10;
      local_16 = 0x10;
      local_12 = 0x10;
      POLYGON(0x1778,4,&local_20,unaff_SS);
      local_c = SETTEXTCOLOR(0x1778,0xffff,0x2ff);
      if (DAT_1628_0f08 == 0) {
        RECTANGLE(0x1778,0x11,0x21,0,0x10);
      }
      else {
        PATBLT(0x1778,0x21,0xf0,0x10,0x10,0,0x10);
      }
      BITBLT(0x1778,0xcc0020,0,0,param_6,0x10,0x10,0,0);
      piVar8 = (int *)param_2;
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      uVar14 = param_4;
      lVar13 = GETBITMAPBITS(0x1778,param_2,param_1,0);
      if (lVar13 != 0) {
        uVar17 = 0x20;
        BITBLT(0x1778,0x20,0xcc,0x100000,param_6,0x10,0x10,0,0);
        piVar10 = (int *)param_3;
        uVar16 = (undefined2)((ulong)param_3 >> 0x10);
        uVar15 = param_4;
        lVar13 = GETBITMAPBITS();
        if (lVar13 != 0) {
          uVar5 = param_1 >> 1;
          bVar11 = true;
          piVar7 = piVar8;
          piVar9 = piVar10;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            piVar2 = piVar9;
            piVar9 = piVar9 + 1;
            piVar1 = piVar7;
            piVar7 = piVar7 + 1;
            bVar11 = *piVar1 == *piVar2;
          } while (bVar11);
          bVar12 = false;
          if (bVar11) {
            iVar6 = uVar5 + ((param_1 & 1) != 0);
            bVar12 = iVar6 == 0;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              piVar2 = piVar9;
              piVar9 = (int *)((int)piVar9 + 1);
              piVar1 = piVar7;
              piVar7 = (int *)((int)piVar7 + 1);
              bVar12 = (char)*piVar1 == (char)*piVar2;
            } while (bVar12);
          }
          DAT_1628_2c3e = (uint)bVar12;
          if (DAT_1628_2c3e == 0) {
            uVar17 = param_6;
            uVar4 = SELECTOBJECT(0x1778,local_6);
            DELETEOBJECT(0x1778,uVar4,uVar17,uVar15,param_5,uVar14);
            iStack_4 = CREATEPATTERNBRUSH(0x1778,*(undefined2 *)0xfb26);
            if (iStack_4 == 0) goto LAB_12b8_150c;
            SETTEXTCOLOR(0x1778,0x2ffffff);
            local_6 = SELECTOBJECT(0x1778,iStack_4);
            if (DAT_1628_0f08 == 0) {
              RECTANGLE(0x1778,0x11,0x11,0,0);
            }
            else {
              PATBLT();
            }
            BITBLT(0x1778,0x20,0xcc,0,param_6,0x10,0x10,0,0);
            lVar13 = GETBITMAPBITS();
            if (lVar13 == 0) goto LAB_12b8_150c;
            uVar5 = param_1 >> 1;
            bVar11 = true;
            piVar7 = piVar8;
            piVar9 = piVar10;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              piVar2 = piVar9;
              piVar9 = piVar9 + 1;
              piVar1 = piVar7;
              piVar7 = piVar7 + 1;
              bVar11 = *piVar1 == *piVar2;
            } while (bVar11);
            bVar12 = false;
            if (bVar11) {
              iVar6 = uVar5 + ((param_1 & 1) != 0);
              bVar12 = iVar6 == 0;
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                piVar2 = piVar9;
                piVar9 = (int *)((int)piVar9 + 1);
                piVar1 = piVar7;
                piVar7 = (int *)((int)piVar7 + 1);
                bVar12 = (char)*piVar1 == (char)*piVar2;
              } while (bVar12);
            }
            DAT_1628_2c3e = (uint)!bVar12;
            uVar17 = param_4;
          }
          if (DAT_1628_2c3e == 0) {
            uVar15 = param_6;
            SETTEXTCOLOR(0x1778,0xffff,0x200);
            uVar14 = param_6;
            SELECTOBJECT(0x1778,local_6);
            UNREALIZEOBJECT(0x1778,iStack_4,uVar14,uVar15,uVar17);
            SELECTOBJECT(0x1778,iStack_4);
            local_20 = 0;
            local_1a = 0;
            local_14 = 0;
            local_1c = 0x10;
            local_18 = 0x10;
            local_16 = 0x10;
            local_12 = 0x10;
            POLYGON(0x1778,4,&local_20,unaff_SS);
            if (DAT_1628_0f08 == 0) {
              RECTANGLE(0x1778,0x11,0x21,0,0x10);
            }
            else {
              PATBLT(0x1778,0x21,0xf0,0x10,0x10,0,0x10);
            }
            BITBLT();
            lVar13 = GETBITMAPBITS(0x1778,param_2,param_1,0);
            if (lVar13 == 0) goto LAB_12b8_150c;
            BITBLT(0x1778,0xcc0020,0x100000,param_6,0x10,0x10,0,0);
            lVar13 = GETBITMAPBITS();
            if (lVar13 == 0) goto LAB_12b8_150c;
            uVar5 = param_1 >> 1;
            bVar11 = true;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              piVar2 = piVar10;
              piVar10 = piVar10 + 1;
              piVar1 = piVar8;
              piVar8 = piVar8 + 1;
              bVar11 = *piVar1 == *piVar2;
            } while (bVar11);
            bVar12 = false;
            if (bVar11) {
              iVar6 = uVar5 + ((param_1 & 1) != 0);
              bVar12 = iVar6 == 0;
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                piVar2 = piVar10;
                piVar10 = (int *)((int)piVar10 + 1);
                piVar1 = piVar8;
                piVar8 = (int *)((int)piVar8 + 1);
                bVar12 = (char)*piVar1 == (char)*piVar2;
              } while (bVar12);
            }
            DAT_1628_2c3e = (uint)!bVar12;
            if (DAT_1628_2c3e != 0) {
              DAT_1628_0d38 = 1;
            }
          }
          if (DAT_1628_2c3e != 0) {
            DAT_1628_0d38 = 1;
          }
          local_e = 1;
        }
      }
    }
  }
LAB_12b8_150c:
  if (local_6 != 0) {
    SELECTOBJECT(0x1778,local_6);
  }
  if (iStack_4 != 0) {
    DELETEOBJECT(0x1778,iStack_4);
  }
  if (local_8 != 0) {
    SELECTOBJECT(0x1778,local_8);
  }
  if (local_10 != 0) {
    SETTEXTCOLOR(0x1778,(int)local_c,(int)((ulong)local_c >> 0x10));
  }
  return local_e;
}


