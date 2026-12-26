
/* ==== FUN_100080c0 @ 100080c0 ==== 
 * signature: int __stdcall FUN_100080c0(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 * param_6, double param_7, uint param_8, undefined1 * param_9, int param_10, uint param_11, int param_12, int param_13)
 * body: 100080c0-1000848c
 */

/* WARNING: Removing unreachable block (ram,0x100082db) */
/* WARNING: Removing unreachable block (ram,0x100082f4) */

int FUN_100080c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                double param_7,uint param_8,undefined1 *param_9,int param_10,uint param_11,
                int param_12,int param_13)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int unaff_ESI;
  undefined4 *puVar9;
  int *piVar10;
  longlong lVar11;
  uint unaff_retaddr;
  int *in_stack_000016b4;
  int *in_stack_000016c0;
  int *in_stack_000016c4;
  uint uVar12;
  
  FUN_10018cd0();
  param_5 = 0;
  DAT_10037470 = 0;
  if (((*(char *)(in_stack_000016c0[1] + 0x34) == '\0') &&
      (iVar2 = FUN_10008000(in_stack_000016c0), iVar2 == 2)) &&
     (*(int *)(in_stack_000016c0[1] + 0x30) < 0x9c41)) {
    *(undefined1 *)(in_stack_000016c0[1] + 0x34) = 1;
  }
  iVar2 = in_stack_000016c0[1];
  piVar8 = &param_12;
  uVar7 = (uint)(*(char *)(iVar2 + 0x35) == '\0');
  uVar12 = (uint)(*(char *)(iVar2 + 0x34) != '\0');
  iVar3 = FUN_10008000(in_stack_000016c0);
  iVar4 = FUN_10008040(in_stack_000016c0);
  iVar2 = FUN_10001000(*(int *)(iVar2 + 0x30),iVar4,iVar3,uVar12,uVar7,piVar8);
  if (iVar2 == 0) {
    iVar3 = -0x7ffbfbb3;
  }
  else {
    *(int *)(in_stack_000016c0[1] + 0x20) = param_12;
    uVar5 = FUN_10008000(in_stack_000016c0);
    *(undefined4 *)(in_stack_000016c0[1] + 0x28) = uVar5;
    if (*(char *)(in_stack_000016c0[1] + 0x34) != '\0') {
      *(undefined4 *)(in_stack_000016c0[1] + 0x28) = 1;
    }
    param_8 = param_13 + 0x211;
    iVar2 = FUN_10008020(in_stack_000016c0);
    iVar3 = FUN_10008000(in_stack_000016c0);
    param_10 = iVar2 * iVar3;
    param_4 = param_10 * 0x240;
    iVar2 = FUN_10008020(in_stack_000016c0);
    param_9 = &stack0x0000123c;
    if (iVar2 != 1) {
      param_9 = &stack0x0000003c;
    }
    iVar2 = FUN_10008060(in_stack_000016c0);
    param_7 = (double)(int)(iVar2 + param_8);
    param_2 = FUN_10008040(in_stack_000016c0);
    lVar11 = __ftol();
    param_2 = (int)lVar11;
    param_11 = FUN_100076e0(param_8);
    iVar3 = (**(code **)(*in_stack_000016c4 + 0x1c))();
    iVar2 = 0;
    param_3 = 0;
    do {
      if (iVar3 != 0) goto LAB_10008477;
      if ((param_1 < 1) &&
         (iVar3 = FUN_10008490(in_stack_000016c0,param_6,unaff_retaddr,(DWORD *)&stack0xfffffff0),
         iVar3 != 0)) {
        if (iVar3 != -0x7ffbffac) goto LAB_10008477;
        iVar3 = 0;
        param_1 = 1;
      }
      if (unaff_retaddr != 0) {
        param_3 = param_3 + (int)unaff_retaddr / param_7._0_4_;
        if (0 < (int)unaff_retaddr) {
          puVar9 = param_6;
          for (uVar7 = unaff_retaddr >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          for (uVar7 = unaff_retaddr & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
      }
      iVar4 = FUN_10008020(in_stack_000016c0);
      if (iVar4 == 1) {
        FUN_10008020(in_stack_000016c0);
      }
      else if (*in_stack_000016c0 == 0) {
        piVar8 = &param_10;
        uVar7 = FUN_10008020(in_stack_000016c0);
        uVar7 = unaff_retaddr / uVar7;
        piVar10 = piVar8;
        if (0 < (int)uVar7) {
          do {
            iVar4 = *piVar8;
            piVar8 = (int *)((int)piVar8 + 2);
            uVar1 = FUN_100076d0((short)iVar4);
            *(undefined2 *)piVar10 = uVar1;
            uVar7 = uVar7 - 1;
            piVar10 = (int *)((int)piVar10 + 2);
          } while (uVar7 != 0);
        }
      }
      iVar6 = FUN_10001030((short *)&param_10,&param_2,(int)&stack0x0000092c);
      iVar4 = param_2;
      if (iVar6 == 0) {
        iVar3 = -0x7ffbffec;
        break;
      }
      if (param_2 != 0) {
        iVar3 = (**(code **)(*in_stack_000016b4 + 0x1c))();
        if (iVar3 != 0) goto LAB_10008477;
        iVar2 = iVar2 + iVar4;
      }
      if ((param_1 == 1) && (unaff_ESI <= iVar2)) {
        param_1 = 2;
      }
      if (((unaff_ESI != 0) && (iVar2 != 0)) &&
         (*(int **)(in_stack_000016c0[1] + 0x18) != (int *)0x0)) {
        (**(code **)(**(int **)(in_stack_000016c0[1] + 0x18) + 0x18))();
      }
    } while (param_3 < param_5 * 3);
    if (iVar3 == 0) {
      do {
        iVar2 = FUN_10001050((short *)&param_10,0,&param_2,(int)&stack0x0000092c);
        if (iVar2 == 0) break;
        if (0 < param_2) {
          (**(code **)(*in_stack_000016b4 + 0x1c))();
        }
      } while (0 < iVar2);
      iVar3 = -0x7ffbfbb4;
    }
LAB_10008477:
    thunk_FUN_100127c0();
  }
  return iVar3;
}


