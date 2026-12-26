
/* ==== FUN_00411213 @ 00411213 ==== 
 * signature: undefined4 __stdcall FUN_00411213(int * param_1, int * param_2, int param_3)
 * body: 00411213-004113fa
 */

undefined4 FUN_00411213(int *param_1,int *param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort extraout_var;
  undefined2 uVar12;
  uint *puVar11;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 unaff_BP;
  short sVar13;
  undefined2 local_6;
  
  sVar13 = 0;
  iVar5 = *param_1;
  local_6 = 0;
  uVar7 = FUN_004ac8ab((short *)(iVar5 + 0x1e),*(ushort *)(iVar5 + 0x1c));
  if (uVar7 == 0) {
    iVar8 = FUN_0050350c(0);
    if (iVar8 == 0) {
LAB_004112e6:
      sVar13 = -0x6c;
    }
    else {
      *(int *)(iVar5 + 0x14) = iVar8;
LAB_00411347:
      uVar12 = (undefined2)((uint)iVar8 >> 0x10);
      if (sVar13 == 0) {
        if (-1 < *(short *)(iVar5 + 0x1c)) goto LAB_004113ef;
        puVar11 = FUN_004bde37((ushort)*(byte *)(iVar5 + 0x33));
        *(uint **)(iVar5 + 0x18) = puVar11;
        sVar13 = DAT_0052e600;
        if (DAT_0052e600 == 0) {
          iVar8 = **(int **)(iVar5 + 0x18);
          *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar5 + 0x1c);
          psVar1 = (short *)(iVar8 + 6);
          uVar6 = *(undefined4 *)(iVar5 + 0x22);
          *(undefined4 *)psVar1 = *(undefined4 *)(iVar5 + 0x1e);
          *(undefined4 *)(iVar8 + 10) = uVar6;
          uVar12 = (undefined2)((uint)uVar6 >> 0x10);
          if (*(char *)(iVar5 + 0x33) == ' ') {
            FUN_0040aab1((undefined2 *)**(undefined4 **)(iVar5 + 0x14),
                         (int)(((int)*(short *)(iVar8 + 10) - (int)*psVar1) *
                              (*(ushort *)(iVar8 + 4) & 0x3fff)) >> 2);
            uVar12 = extraout_var_01;
          }
          else if (*(char *)(iVar5 + 0x33) == '\x10') {
            FUN_0040aa8e((undefined2 *)**(undefined4 **)(iVar5 + 0x14),
                         (int)(((int)*(short *)(iVar8 + 10) - (int)*psVar1) *
                              (*(ushort *)(iVar8 + 4) & 0x3fff)) >> 1);
            uVar12 = extraout_var_02;
          }
          goto LAB_004113ef;
        }
      }
    }
  }
  else {
    iVar8 = FUN_00422069(param_2,0x42495444,*(int *)(iVar5 + 4));
    DAT_0052e600 = FUN_0042234a(param_2);
    if (iVar8 == -1) {
      sVar13 = 0x10;
    }
    else {
      uVar9 = FUN_004222e3(param_2,iVar8);
      uVar12 = *(undefined2 *)(iVar5 + 0x1c);
      sVar3 = *(short *)(iVar5 + 0x22);
      sVar4 = *(short *)(iVar5 + 0x1e);
      if (((*(short *)(iVar5 + 0x1c) < 0) && (bVar2 = *(byte *)(iVar5 + 0x33), 8 < bVar2)) &&
         (0x459 < param_3)) {
        if (bVar2 == 0x20) {
          local_6 = 4;
        }
        else if (bVar2 == 0x10) {
          local_6 = 2;
        }
      }
      puVar11 = (uint *)FUN_0050350c(uVar7);
      if (puVar11 == (uint *)0x0) goto LAB_004112e6;
      *(uint **)(iVar5 + 0x14) = puVar11;
      uVar10 = FUN_004220c1(param_2,iVar8);
      sVar13 = (short)uVar10;
      if (sVar13 == 0) {
        if ((int)uVar7 < (int)(uVar9 + 0x10)) {
          sVar13 = FUN_00422120(param_2,(void *)*puVar11,uVar7);
        }
        else {
          sVar13 = FUN_00411067(param_2,*puVar11,uVar9,uVar7,CONCAT22(local_6,uVar12) & 0xffff3fff,
                                sVar3 - sVar4,param_1[1],CONCAT22(unaff_BP,local_6));
        }
        FUN_00422222(param_2);
        iVar8 = (uint)extraout_var << 0x10;
        goto LAB_00411347;
      }
    }
  }
  FUN_00434ed7((undefined4 *)(iVar5 + 0x14));
  uVar12 = extraout_var_00;
LAB_004113ef:
  return CONCAT22(uVar12,sVar13);
}


