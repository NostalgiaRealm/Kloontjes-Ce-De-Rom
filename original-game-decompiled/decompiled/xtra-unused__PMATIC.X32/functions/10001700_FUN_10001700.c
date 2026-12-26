
/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: undefined4 __thiscall FUN_10001700(void * this, int * param_1)
 * body: 10001700-100018f4
 */

undefined4 __thiscall FUN_10001700(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  piVar5 = (int *)(**(code **)(*(int *)this + 0x14))();
  iVar10 = *piVar5;
  iVar1 = piVar5[2];
  iVar2 = *(int *)((int)this + 0x28);
  iVar6 = iVar1 - iVar10;
  if ((iVar6 < param_1[2] - *param_1) || (piVar5[3] - iVar2 < param_1[3] - param_1[1])) {
    fVar4 = (float)(piVar5[3] - iVar2) / (float)(param_1[3] - param_1[1]);
    fVar7 = (float)iVar6 / (float)(param_1[2] - *param_1);
    if (fVar4 <= fVar7) {
      fVar7 = fVar4;
    }
    piVar5 = *(int **)((int)this + 0x1c);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)this + 0x1c))();
      piVar5 = (int *)FUN_100014d0(this,*piVar5);
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0x14))();
    fVar4 = (float)(piVar5[3] - piVar5[1]) / (float)(param_1[3] - param_1[1]);
    fVar8 = (float)(piVar5[2] - *piVar5) / (float)(param_1[2] - *param_1);
    if (fVar4 <= fVar8) {
      fVar8 = fVar4;
    }
    if (fVar7 < fVar8) {
      return 0;
    }
  }
  lVar11 = __ftol();
  iVar9 = (int)lVar11;
  lVar11 = __ftol();
  iVar3 = *(int *)this;
  param_1[1] = iVar2;
  param_1[3] = (int)lVar11 + iVar2;
  piVar5 = (int *)(**(code **)(iVar3 + 0x1c))();
  iVar2 = *(int *)(*(int *)(*piVar5 + 8) + 0x30);
  if (iVar2 == 0) {
    *param_1 = iVar10;
    param_1[2] = iVar9 + iVar10;
  }
  else if (iVar2 == 1) {
    param_1[2] = iVar1;
    *param_1 = iVar1 - iVar9;
  }
  else if (iVar2 == 2) {
    iVar10 = (iVar6 - iVar9) / 2 + iVar10;
    *param_1 = iVar10;
    param_1[2] = iVar10 + iVar9;
  }
  return 1;
}


