
/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined4 __thiscall FUN_100016d0(void * this, int * param_1)
 * body: 100016d0-100018e2
 */

undefined4 __thiscall FUN_100016d0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  
  piVar4 = (int *)(**(code **)(*(int *)this + 0x14))();
  iVar8 = *piVar4;
  iVar1 = piVar4[2];
  iVar2 = *(int *)((int)this + 0x28);
  if ((iVar1 - iVar8 < param_1[2] - *param_1) || (piVar4[3] - iVar2 < param_1[3] - param_1[1])) {
    fVar3 = (float)(piVar4[3] - iVar2) / (float)(param_1[3] - param_1[1]);
    fVar5 = (float)(iVar1 - iVar8) / (float)(param_1[2] - *param_1);
    if (fVar3 <= fVar5) {
      fVar5 = fVar3;
    }
    piVar4 = *(int **)((int)this + 0x1c);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)this + 0x1c))();
      piVar4 = (int *)FUN_100014a0(this,*piVar4);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x14))();
    fVar3 = (float)(piVar4[3] - piVar4[1]) / (float)(param_1[3] - param_1[1]);
    fVar6 = (float)(piVar4[2] - *piVar4) / (float)(param_1[2] - *param_1);
    if (fVar3 <= fVar6) {
      fVar6 = fVar3;
    }
    if (fVar5 < fVar6) {
      return 0;
    }
  }
  lVar9 = __ftol();
  iVar7 = (int)lVar9;
  lVar9 = __ftol();
  param_1[1] = iVar2;
  param_1[3] = (int)lVar9 + iVar2;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x1c))();
  iVar2 = *(int *)(*(int *)(*piVar4 + 8) + 0x30);
  if (iVar2 == 0) {
    *param_1 = iVar8;
    param_1[2] = iVar8 + iVar7;
  }
  else if (iVar2 == 1) {
    param_1[2] = iVar1;
    *param_1 = iVar1 - iVar7;
  }
  else if (iVar2 == 2) {
    iVar8 = ((iVar1 - iVar7) - iVar8) / 2 + iVar8;
    *param_1 = iVar8;
    param_1[2] = iVar8 + iVar7;
  }
  return 1;
}


