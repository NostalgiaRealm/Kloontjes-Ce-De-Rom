
/* ==== FUN_1158_0842 @ 1158:0842 ==== 
 * signature: undefined __stdcall16far FUN_1158_0842(undefined4 param_1, undefined4 * param_2)
 * body: 1158:0842-1158:0b23
 */

void __stdcall16far FUN_1158_0842(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined4 uVar15;
  int local_1e;
  int *local_1c;
  undefined2 uStack_1a;
  int iStack_c;
  
  if (((param_2 != (undefined4 *)0x0) && (*(char *)((int)*param_2 + 0xc) != '\0')) &&
     (piVar1 = (int *)*(long *)((int)*param_2 + 4), piVar1 != (int *)0x0)) {
    puVar13 = (undefined4 *)FUN_15e0_d0a4('\0',param_1);
    iVar6 = (int)((ulong)puVar13 >> 0x10);
    if ((iVar6 != 0 || (undefined4 *)puVar13 != (undefined4 *)0x0) &&
       (piVar2 = (int *)*(undefined4 *)((int)*param_2 + 8), piVar2 != (int *)0x0)) {
      uVar11 = (undefined2)((ulong)*puVar13 >> 0x10);
      iVar8 = (int)*puVar13;
      puVar3 = (undefined4 *)*(undefined4 *)(iVar8 + 4);
      iStack_c = *(int *)(iVar8 + 2);
      uVar11 = (undefined2)((ulong)piVar1 >> 0x10);
      if (*(long *)((int)*param_2 + 0x10) != 0) {
        uVar12 = *(undefined2 *)((int)(undefined4 *)puVar13 + 2);
        piVar5 = (int *)(int *)*puVar13;
        uVar7 = (undefined2)((ulong)*puVar13 >> 0x10);
        local_1e = *piVar5;
        piVar4 = (int *)*(undefined4 *)((int)*param_2 + 0x10);
        iVar6 = FUN_1010_0052(param_1);
        puVar13 = (undefined4 *)
                  *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x10) + 0x3e);
        if (0 < local_1e) {
          piVar5 = piVar5 + 0xb;
          do {
            iVar6 = *(int *)((int)*puVar3 + *piVar5 * 0x12 + 6);
            iVar8 = iVar6;
            if (iVar6 == 0) {
              iVar8 = 1000;
            }
            lVar14 = FUN_15e0_d10e(iVar8,(int *)piVar1,uVar11);
            if (((lVar14 != -1) &&
                (iVar8 = (int)lVar14 * 8,
                *(int *)((int)*(undefined4 *)piVar1 + iVar8 + 0x22) == *(int *)((int)*param_2 + 0xe)
                )) && ((*(int *)((int)*(undefined4 *)piVar2 + iVar8 + 2) != 0 &&
                       (iVar6 = FUN_11e0_032c(iVar6), iVar6 == 0)))) {
              iVar6 = piVar5[-1];
              uVar10 = piVar5[1];
              if (-1 < iVar6) {
                uVar15 = FUN_1018_03ac(puVar13);
                iVar8 = (int)((ulong)uVar15 >> 0x10) + (uint)(0xfffe < (uint)uVar15);
                if ((iVar8 <= (int)uVar10 >> 0xf) &&
                   ((iVar8 < (int)uVar10 >> 0xf || ((uint)uVar15 + 1 < uVar10)))) {
                  uVar15 = FUN_1018_03ac(puVar13);
                  uVar10 = (int)uVar15 + 1;
                  piVar5[1] = uVar10;
                }
                if (iVar6 < (int)(uVar10 - 1)) {
                  local_1c = (int *)piVar4;
                  do {
                    iVar8 = (int)*puVar13;
                    uStack_1a = (undefined2)((ulong)piVar4 >> 0x10);
                    uVar12 = (undefined2)((ulong)*puVar13 >> 0x10);
                    *(undefined1 *)CONCAT22(uVar12,(undefined1 *)(iVar8 + iVar6)) =
                         *(undefined1 *)((uint)*(byte *)(iVar8 + iVar6) + *piVar4);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)(uVar10 - 1));
                }
              }
            }
            piVar5 = piVar5 + 2;
            local_1e = local_1e + -1;
          } while (local_1e != 0);
        }
      }
      if (0 < iStack_c) {
        iVar6 = 0;
        do {
          iVar8 = *(int *)((int)*puVar3 + iVar6 + 6);
          if (iVar8 == 0) {
            iVar8 = 1000;
          }
          lVar14 = FUN_15e0_d10e(iVar8,(int *)piVar1,uVar11);
          if (lVar14 != -1) {
            uVar12 = (undefined2)((ulong)piVar2 >> 0x10);
            iVar9 = (int)lVar14 * 8;
            iVar8 = *(int *)(iVar9 + *piVar2);
            if (iVar8 == 1000) {
              *(undefined2 *)((int)*puVar3 + iVar6 + 6) = 0;
            }
            else {
              *(int *)((int)*puVar3 + iVar6 + 6) = iVar8;
            }
            iVar8 = ((int *)piVar2)[1];
            iVar9 = iVar9 + *piVar2;
            piVar5 = (int *)*(int *)(iVar9 + 4);
            iVar8 = *(int *)(iVar9 + 6);
            if ((iVar8 != 0 || piVar5 != (int *)0x0) &&
               (iVar8 = FUN_15e0_d546(*(int *)((int)*puVar3 + iVar6 + 10),
                                      (int *)CONCAT22(iVar8,piVar5)), 0 < iVar8)) {
              *(int *)((int)*puVar3 + iVar6 + 10) = iVar8;
            }
          }
          iVar6 = iVar6 + 0x12;
          iStack_c = iStack_c + -1;
        } while (iStack_c != 0);
      }
    }
  }
  return;
}


