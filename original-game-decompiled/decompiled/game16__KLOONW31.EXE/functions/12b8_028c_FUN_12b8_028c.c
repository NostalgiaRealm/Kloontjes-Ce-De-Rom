
/* ==== FUN_12b8_028c @ 12b8:028c ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_028c(long * param_1, uint param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 12b8:028c-12b8:03d0;12b8:03d2-12b8:0420;12b8:0422-12b8:0474;12b8:0476-12b8:0498;12b8:049a-12b8:04c7
 */

undefined2 __stdcall16far
FUN_12b8_028c(long *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  int iVar11;
  int *piVar12;
  int local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  iVar11 = (int)((ulong)param_1 >> 0x10);
  plVar8 = (long *)param_1;
  iVar3 = (int)param_5;
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  piVar12 = FUN_12b8_021e(iVar3 + 0x12,uVar5,(int *)(int *)*param_1,(int)((ulong)*param_1 >> 0x10));
  if (piVar12 == (int *)0x0) {
    piVar12 = FUN_1138_03fc(0x74);
    iVar7 = (int)((ulong)piVar12 >> 0x10);
    piVar4 = (int *)piVar12;
    if (piVar12 == (int *)0x0) {
      return 0;
    }
    piVar9 = piVar4 + 4;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      piVar1 = piVar9;
      piVar9 = piVar9 + 2;
      piVar1[0] = -1;
      piVar1[1] = -1;
    }
    piVar4[0x2f] = 0;
    LSTRCPY(0x1138,CONCAT22(uVar5,iVar3 + 0x12),piVar4 + 0xc);
    *(undefined1 *)(piVar4 + 0x2d) = *(undefined1 *)(iVar3 + 0xd);
    if (*param_1 == 0) {
      *(int **)param_1 = piVar4;
      *(int *)((int)plVar8 + 2) = iVar7;
      piVar4[2] = (int)plVar8;
      piVar4[3] = iVar11;
      piVar12[0] = 0;
      piVar12[1] = 0;
    }
    else {
      plVar10 = *(long **)param_1;
      local_c = *(int *)((int)plVar8 + 2);
      local_a = (long *)0x0;
      if (local_c != 0 || plVar10 != (long *)0x0) {
        do {
          if ((((DAT_1628_0634 != 0) &&
               (*(char *)(iVar3 + 0xd) != (char)*(int *)((int)plVar10 + 0x5a))) &&
              (*(byte *)(iVar3 + 0xd) == DAT_1628_26a2)) ||
             ((((DAT_1628_0634 == 0 ||
                ((*(byte *)((int)plVar10 + 0x5a) == DAT_1628_26a2 &&
                 (*(byte *)(iVar3 + 0xd) == DAT_1628_26a2)))) ||
               ((*(byte *)((int)plVar10 + 0x5a) != DAT_1628_26a2 &&
                (*(byte *)(iVar3 + 0xd) != DAT_1628_26a2)))) &&
              (iVar6 = LSTRCMPI(0x1778,iVar3 + 0x12,uVar5,plVar10 + 6), 0 < iVar6)))) break;
          local_a = (long *)CONCAT22(local_c,plVar10);
          plVar2 = *(long **)plVar10;
          local_c = *(int *)((int)plVar10 + 2);
          plVar10 = plVar2;
        } while (local_c != 0 || plVar2 != (long *)0x0);
      }
      if (local_c == 0 && plVar10 == (long *)0x0) {
        *(long **)(piVar4 + 2) = local_a;
        piVar12[0] = 0;
        piVar12[1] = 0;
        *(int **)local_a = piVar4;
        *(int *)((int)(long *)local_a + 2) = iVar7;
      }
      else {
        if (local_a == (long *)0x0) {
          *(int **)param_1 = piVar4;
          *(int *)((int)plVar8 + 2) = iVar7;
        }
        else {
          *(int **)local_a = piVar4;
          *(int *)((int)(long *)local_a + 2) = iVar7;
          param_1 = local_a;
        }
        piVar4[2] = (int)(long *)param_1;
        piVar4[3] = (int)((ulong)param_1 >> 0x10);
        *piVar12 = (int)plVar10;
        piVar4[1] = local_c;
        *(int **)(plVar10 + 1) = piVar4;
        *(int *)((int)plVar10 + 6) = iVar7;
      }
    }
  }
  else if (param_2 <= (uint)((int *)piVar12)[0x2e]) {
    return 1;
  }
  local_4 = (undefined2)((ulong)piVar12 >> 0x10);
  ((int *)piVar12)[0x2e] = param_2;
  *(undefined1 *)((int)(int *)piVar12 + 0x59) = *(undefined1 *)(iVar3 + 0x11);
  return 1;
}


