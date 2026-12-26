
/* ==== FUN_1000e980 @ 1000e980 ==== 
 * signature: undefined4 * __stdcall FUN_1000e980(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, int param_8)
 * body: 1000e980-1000eb8d
 */

undefined4 *
FUN_1000e980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,int param_8)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  longlong lVar9;
  
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x3e) = 0;
  if ((param_8 < 1) || (2 < param_8)) {
    return (undefined4 *)0x0;
  }
  pvVar1 = _malloc(param_8 << 0xd);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  *(short *)(param_1 + 1) = (short)param_8;
  *(undefined4 *)((int)param_1 + 0x16) = param_6;
  *(undefined4 *)((int)param_1 + 0xe) = param_3;
  *(undefined4 *)((int)param_1 + 10) = param_2;
  *(undefined4 *)((int)param_1 + 0x12) = param_5;
  *(double *)((int)param_1 + 0x1a) =
       (double)CONCAT44(param_6,param_5) / (double)CONCAT44(param_3,param_2);
  pvVar1 = _malloc(0x6800);
  *(void **)((int)param_1 + 0x3e) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  pvVar1 = _malloc(0x6800);
  *(void **)((int)param_1 + 0x3a) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_1000eb90(param_1);
    return (undefined4 *)0x0;
  }
  *(undefined4 *)((int)param_1 + 6) = 0x1a00;
  iVar7 = 0;
  puVar6 = *(undefined4 **)((int)param_1 + 0x3e);
  do {
    iVar7 = iVar7 + 1;
    lVar9 = __ftol();
    *puVar6 = (int)lVar9;
    puVar6 = puVar6 + 1;
  } while (iVar7 < *(int *)((int)param_1 + 6));
  piVar3 = *(int **)((int)param_1 + 0x3a);
  iVar7 = 0;
  piVar2 = piVar3;
  piVar5 = *(int **)((int)param_1 + 0x3e);
  if (*(int *)((int)param_1 + 6) != 1 && -1 < *(int *)((int)param_1 + 6) + -1) {
    do {
      piVar3 = piVar2 + 1;
      iVar7 = iVar7 + 1;
      *piVar2 = piVar5[1] - *piVar5;
      piVar2 = piVar3;
      piVar5 = piVar5 + 1;
    } while (iVar7 < *(int *)((int)param_1 + 6) + -1);
  }
  *piVar3 = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  iVar7 = (int)(*(int *)((int)param_1 + 6) + (*(int *)((int)param_1 + 6) >> 0x1f & 0x1ffU)) >> 9;
  *(int *)((int)param_1 + 0x26) = iVar7;
  if (1.0 <= *(double *)((int)param_1 + 0x1a)) {
    *(int *)((int)param_1 + 0x22) = iVar7;
  }
  else {
    lVar9 = __ftol();
    *(int *)((int)param_1 + 0x22) = (int)lVar9;
  }
  iVar7 = *(int *)((int)param_1 + 0x22);
  iVar4 = 0;
  puVar8 = (undefined2 *)*param_1;
  *(int *)((int)param_1 + 0x36) = iVar7;
  *(int *)((int)param_1 + 0x2e) = iVar7;
  *(int *)((int)param_1 + 0x32) = iVar7;
  *(int *)((int)param_1 + 0x22) = iVar7 << 0x14;
  if (0 < *(short *)(param_1 + 1) * iVar7) {
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
      iVar7 = (int)*(short *)(param_1 + 1) * *(int *)((int)param_1 + 0x36);
      iVar4 = iVar4 + 1;
    } while (iVar7 - iVar4 != 0 && iVar4 <= iVar7);
  }
  *param_4 = 0x800;
  lVar9 = __ftol();
  *(int *)((int)param_1 + 0x2a) = (int)lVar9;
  *param_7 = (int)lVar9;
  return param_1;
}


