
/* ==== FUN_100064b0 @ 100064b0 ==== 
 * signature: int * __thiscall FUN_100064b0(void * this, undefined4 * param_1)
 * body: 100064b0-100067b7
 */

int * __thiscall FUN_100064b0(void *this,undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  longlong lVar9;
  double dVar10;
  
  iVar4 = *(int *)((int)this + 0x10);
  iVar6 = *(int *)((int)this + 0x14);
  iVar2 = FUN_10006440((int)param_1);
  iVar3 = FUN_10006430((int)param_1);
  fVar1 = (float)iVar6 / (float)iVar4;
  _fabs((double)fVar1);
  dVar10 = _fabs((double)(fVar1 - (float)iVar3 / (float)iVar2));
  iVar4 = FUN_10006430((int)param_1);
  if ((iVar4 <= *(int *)((int)this + 0x14)) ||
     (iVar4 = FUN_10006440((int)param_1), iVar4 <= *(int *)((int)this + 0x10))) {
    if ((float)dVar10 == 0.0) {
      pvVar5 = (void *)FUN_10006230(0x28,*(void **)((int)this + 0x24));
      if (pvVar5 == (void *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        iVar4 = *(int *)((int)this + 0x24);
        iVar6 = FUN_10006420((int)param_1);
        iVar2 = FUN_10006410((int)param_1);
        iVar3 = FUN_10006400((int)param_1);
        iVar7 = FUN_100063f0(param_1);
        piVar8 = FUN_10006120(pvVar5,iVar7,iVar3,iVar2,iVar6,iVar4);
      }
    }
    else if ((float)iVar3 / (float)iVar2 <= fVar1) {
      piVar8 = (int *)0x0;
      pvVar5 = (void *)FUN_10006230(0x28,*(void **)((int)this + 0x24));
      if (pvVar5 != (void *)0x0) {
        piVar8 = FUN_10006120(pvVar5,0,0,0,0,*(int *)((int)this + 0x24));
      }
      if (piVar8 != (int *)0x0) {
        iVar4 = FUN_100063f0(param_1);
        FUN_10006270(piVar8,iVar4);
        iVar4 = FUN_10006410((int)param_1);
        FUN_10006290(piVar8,iVar4);
        lVar9 = __ftol();
        iVar4 = (int)lVar9;
        if (iVar4 < 2) {
          iVar4 = 2;
        }
        iVar6 = FUN_10006400((int)param_1);
        FUN_10006280(piVar8,(iVar6 - (iVar4 >> 1)) + (iVar2 >> 1));
        iVar6 = FUN_10006400((int)piVar8);
        FUN_100062a0(piVar8,iVar6 + iVar4);
      }
    }
    else {
      piVar8 = (int *)0x0;
      pvVar5 = (void *)FUN_10006230(0x28,*(void **)((int)this + 0x24));
      if (pvVar5 != (void *)0x0) {
        piVar8 = FUN_10006120(pvVar5,0,0,0,0,*(int *)((int)this + 0x24));
      }
      if (piVar8 != (int *)0x0) {
        iVar4 = FUN_10006400((int)param_1);
        FUN_10006280(piVar8,iVar4);
        iVar4 = FUN_10006420((int)param_1);
        FUN_100062a0(piVar8,iVar4);
        lVar9 = __ftol();
        iVar4 = (int)lVar9;
        if (iVar4 < 2) {
          iVar4 = 2;
        }
        iVar6 = FUN_100063f0(param_1);
        FUN_10006270(piVar8,(iVar6 - (iVar4 >> 1)) + (iVar3 >> 1));
        iVar6 = FUN_100063f0(piVar8);
        FUN_10006290(piVar8,iVar6 + iVar4);
      }
    }
    return piVar8;
  }
  pvVar5 = (void *)FUN_10006230(0x28,*(void **)((int)this + 0x24));
  if (pvVar5 == (void *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    iVar4 = *(int *)((int)this + 0x24);
    iVar6 = FUN_10006400((int)param_1);
    iVar6 = *(int *)((int)this + 0x10) + iVar6;
    iVar2 = FUN_100063f0(param_1);
    iVar2 = *(int *)((int)this + 0x14) + iVar2;
    iVar3 = FUN_10006400((int)param_1);
    iVar7 = FUN_100063f0(param_1);
    piVar8 = FUN_10006120(pvVar5,iVar7,iVar3,iVar2,iVar6,iVar4);
  }
  if (piVar8 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar4 = FUN_10006440((int)param_1);
  iVar4 = iVar4 - *(int *)((int)this + 0x10) >> 1;
  iVar6 = FUN_10006430((int)param_1);
  FUN_10006320(piVar8,iVar6 - *(int *)((int)this + 0x14) >> 1,iVar4);
  return piVar8;
}


