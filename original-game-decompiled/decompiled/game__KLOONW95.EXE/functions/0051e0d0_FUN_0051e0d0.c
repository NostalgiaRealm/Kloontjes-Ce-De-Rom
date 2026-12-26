
/* ==== FUN_0051e0d0 @ 0051e0d0 ==== 
 * signature: undefined2 __stdcall FUN_0051e0d0(void)
 * body: 0051e0d0-0051e3b3;0051e3ca-0051e3e1
 */

undefined2 FUN_0051e0d0(void)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  uint *puVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int unaff_EBP;
  int iVar14;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00511c6c();
  *(undefined2 *)(unaff_EBP + -0xe) = 0;
  iVar13 = *(int *)(unaff_EBP + 8);
  piVar3 = *(int **)(unaff_EBP + 0xc);
  if (piVar3 == (int *)0x0) {
    *(undefined2 *)(unaff_EBP + -0xe) = 1;
  }
  else {
    *(ushort *)(unaff_EBP + 0x10) = *(ushort *)(unaff_EBP + 0x10) & *(short *)(iVar13 + 0x97a) - 1U;
    iVar14 = (int)*(short *)(unaff_EBP + 0x10);
    uVar8 = 0;
    *(int *)(unaff_EBP + -0x14) = iVar14 * 0xb2 + 0x97c + iVar13;
    do {
      uVar7 = (ushort)uVar8;
      if ((uVar8 * 0x38 - (int)piVar3) + iVar13 == -0xf0e) break;
      uVar7 = uVar7 + 1;
      uVar8 = (uint)uVar7;
    } while (uVar7 < 0x24);
    if (uVar7 < 0x24) {
      uVar8 = 0;
      do {
        piVar4 = *(int **)(*(int *)(unaff_EBP + -0x14) + 8 + uVar8 * 4);
        uVar7 = (ushort)uVar8;
        if (((piVar4 == (int *)0x0) || (*(int *)((int)piVar4 + 0x16) == 0)) || (*piVar4 == 0)) {
          iVar9 = *(int *)(unaff_EBP + -0x14);
          *(int **)(iVar9 + 8 + uVar8 * 4) = piVar3;
          *(undefined2 *)(iVar9 + 0xa4) = *(undefined2 *)(unaff_EBP + 0x14);
          break;
        }
        uVar7 = uVar7 + 1;
        uVar8 = (uint)uVar7;
      } while (uVar7 < 0x24);
      if (uVar7 == 0x24) {
        *(undefined2 *)(unaff_EBP + -0xe) = 1;
      }
      else {
        if (uVar7 == 0) {
          iVar9 = FUN_0051f3fd(iVar13,piVar3,(short)*(undefined4 *)(unaff_EBP + 0x10));
          *(short *)(unaff_EBP + -0xe) = (short)iVar9;
          if ((short)iVar9 != 0) goto LAB_0051e39d;
        }
        sVar1 = *(short *)(iVar13 + 4);
        *(short *)(iVar13 + 4) = sVar1 + 1;
        if ((sVar1 == 0) && (*(short *)(unaff_EBP + -0xe) == 0)) {
          *(undefined4 *)(iVar13 + 0x1754) = 1;
        }
        if (DAT_005359f0 == 0) {
          *(undefined2 *)(unaff_EBP + -0xe) = 2;
        }
        else {
          pvVar5 = *(void **)(DAT_005359f0 + iVar14 * 4);
          if (pvVar5 == (void *)0x0) {
            _memset((void *)(unaff_EBP + -0x2c),0,0x14);
            *(undefined4 *)(unaff_EBP + -0x2c) = 0x14;
            puVar10 = FUN_0050d300(0x12);
            *(ushort **)(unaff_EBP + -0x20) = puVar10;
            if (puVar10 == (ushort *)0x0) {
              *(undefined2 *)(unaff_EBP + -0xe) = 0;
            }
            **(undefined2 **)(unaff_EBP + -0x20) = (short)piVar3[1];
            *(undefined2 *)(*(int *)(unaff_EBP + -0x20) + 2) = *(undefined2 *)((int)piVar3 + 6);
            *(int *)(*(int *)(unaff_EBP + -0x20) + 4) = piVar3[2];
            *(int *)(*(int *)(unaff_EBP + -0x20) + 8) = piVar3[3];
            *(short *)(*(int *)(unaff_EBP + -0x20) + 0xc) = (short)piVar3[4];
            *(undefined2 *)(*(int *)(unaff_EBP + -0x20) + 0xe) = *(undefined2 *)((int)piVar3 + 0x12)
            ;
            *(short *)(*(int *)(unaff_EBP + -0x20) + 0x10) = (short)piVar3[5];
            *(undefined4 *)(unaff_EBP + -0x28) = 0xf;
            if (DAT_0052ae98 == 0) {
              FUN_0051ed8c();
            }
            if (DAT_0052aeac == '\0') {
              FUN_0051eee2();
            }
            uVar11 = FUN_0050bb40(0xf2);
            *(undefined4 *)(unaff_EBP + -0x18) = uVar11;
            *(undefined4 *)(unaff_EBP + -4) = 0;
            puVar12 = (undefined4 *)0x0;
            if (*(int *)(unaff_EBP + -0x18) != 0) {
              puVar12 = FUN_004e1b39();
            }
            iVar13 = DAT_005359f0;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            *(undefined4 **)(iVar13 + iVar14 * 4) = puVar12;
            puVar6 = *(uint **)(DAT_005359f0 + iVar14 * 4);
            if (puVar6 == (uint *)0x0) {
              *(undefined2 *)(unaff_EBP + -0xe) = 0;
            }
            if (*(int *)((int)puVar6 + 0xe6) != 0) {
              if (puVar6 != (uint *)0x0) {
                FUN_004e1dd2(puVar6);
                FUN_0050bb60((uint)puVar6);
              }
              iVar13 = DAT_005359f0;
              *(undefined2 *)(unaff_EBP + -0xe) = 2;
              *(undefined4 *)(iVar13 + iVar14 * 4) = 0;
              goto LAB_0051e39d;
            }
            *(int *)((int)puVar6 + 0xda) = iVar14;
            iVar13 = *(int *)(unaff_EBP + -0x14);
            *(undefined4 *)(*(int *)(DAT_005359f0 + iVar14 * 4) + 0xe2) = 0;
            FUN_004e227a(*(void **)(DAT_005359f0 + iVar14 * 4),*(uint *)(iVar13 + 0xa6));
            FUN_0050d410(*(uint *)(unaff_EBP + -0x20));
          }
          else {
            iVar13 = FUN_004e220b(pvVar5,*(int *)((int)piVar3 + 0x16));
            if (iVar13 != 0) {
              *(undefined2 *)(unaff_EBP + -0xe) = 0;
              goto LAB_0051e39d;
            }
          }
          FUN_004e210c();
          piVar3 = *(int **)(DAT_005359f0 + iVar14 * 4);
          if (piVar3[0x19] == 0) {
            FUN_004e1f24(piVar3);
          }
          pvVar5 = *(void **)(DAT_005359f0 + iVar14 * 4);
          if ((*(int *)((int)pvVar5 + 0xea) == 0) || (*(int *)((int)pvVar5 + 0xee) == 0)) {
            FUN_004e1feb(pvVar5);
          }
        }
      }
    }
    else {
      *(undefined2 *)(unaff_EBP + -0xe) = 1;
    }
  }
LAB_0051e39d:
  uVar2 = *(undefined2 *)(unaff_EBP + -0xe);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}


