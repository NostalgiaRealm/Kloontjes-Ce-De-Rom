
/* ==== FUN_00462ce3 @ 00462ce3 ==== 
 * signature: undefined __stdcall FUN_00462ce3(int * param_1, undefined4 param_2)
 * body: 00462ce3-00462ef4
 */

void FUN_00462ce3(int *param_1,undefined4 param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  short local_a;
  
  if ((((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0xc) != '\0')) &&
      (piVar4 = *(int **)(*param_1 + 4), piVar4 != (int *)0x0)) &&
     (puVar13 = (undefined4 *)FUN_00463b6b(param_2,'\0'), puVar13 != (undefined4 *)0x0)) {
    piVar5 = *(int **)(*param_1 + 8);
    if (piVar5 != (int *)0x0) {
      psVar6 = (short *)*puVar13;
      sVar3 = psVar6[1];
      piVar7 = *(int **)(psVar6 + 2);
      piVar8 = *(int **)(*param_1 + 0x10);
      if (piVar8 != (int *)0x0) {
        sVar12 = *psVar6;
        iVar14 = FUN_0041701e(param_2);
        sVar2 = 0;
        piVar9 = *(int **)(**(int **)(iVar14 + 0x10) + 0x3e);
        if (0 < sVar12) {
          do {
            psVar1 = psVar6 + sVar2 * 2 + 10;
            sVar11 = *(short *)(psVar6[sVar2 * 2 + 0xb] * 0x12 + 6 + *piVar7);
            sVar10 = 1000;
            if (sVar11 != 0) {
              sVar10 = sVar11;
            }
            iVar14 = FUN_00463bc9(piVar4,sVar10);
            if (((iVar14 != -1) &&
                ((int)(short)((uint)*(undefined4 *)(*piVar4 + 0x20 + iVar14 * 8) >> 0x10) ==
                 (uint)*(ushort *)(*param_1 + 0xe))) &&
               ((*(short *)(*piVar5 + 2 + iVar14 * 8) != 0 &&
                (sVar11 = FUN_004e840e(sVar11), sVar11 == 0)))) {
              sVar11 = *psVar1;
              local_a = psVar1[2];
              if (-1 < sVar11) {
                iVar14 = FUN_00503542((int)piVar9);
                if (iVar14 + 1 < (int)local_a) {
                  local_a = FUN_00503542((int)piVar9);
                  local_a = local_a + 1;
                  psVar1[2] = local_a;
                }
                for (; (int)sVar11 < local_a + -1; sVar11 = sVar11 + 1) {
                  *(byte *)((int)sVar11 + *piVar9) =
                       *(byte *)((uint)*(byte *)((int)sVar11 + *piVar9) + *piVar8);
                }
              }
            }
            sVar2 = sVar2 + 1;
          } while (sVar2 < sVar12);
        }
      }
      sVar2 = 0;
      if (0 < sVar3) {
        do {
          iVar14 = sVar2 * 0x12;
          sVar12 = *(short *)(*piVar7 + 6 + iVar14);
          sVar11 = 1000;
          if (sVar12 != 0) {
            sVar11 = sVar12;
          }
          iVar15 = FUN_00463bc9(piVar4,sVar11);
          if (iVar15 != -1) {
            sVar12 = *(short *)(*piVar5 + iVar15 * 8);
            if (sVar12 == 1000) {
              *(undefined2 *)(*piVar7 + 6 + iVar14) = 0;
            }
            else {
              *(short *)(*piVar7 + 6 + iVar14) = sVar12;
            }
            piVar8 = *(int **)(*piVar5 + 4 + iVar15 * 8);
            if ((piVar8 != (int *)0x0) &&
               (sVar12 = FUN_00463ec6(piVar8,*(short *)(*piVar7 + 10 + iVar14)), 0 < sVar12)) {
              *(short *)(*piVar7 + 10 + iVar14) = sVar12;
            }
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < sVar3);
      }
    }
  }
  return;
}


