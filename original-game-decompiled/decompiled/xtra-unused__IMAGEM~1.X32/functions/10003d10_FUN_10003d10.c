
/* ==== FUN_10003d10 @ 10003d10 ==== 
 * signature: int __thiscall FUN_10003d10(void * this, undefined4 * param_1, int * param_2, undefined4 * param_3)
 * body: 10003d10-10003e33
 */

int __thiscall FUN_10003d10(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  SIZE_T SVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  uint unaff_ESI;
  undefined4 *puVar8;
  longlong lVar9;
  int local_8;
  
  uVar1 = *param_1;
  local_8 = FUN_10003b10(param_1,(int)param_2);
  if ((local_8 == 0) && ((HGLOBAL)*param_1 != (HGLOBAL)0x0)) {
    SVar2 = GlobalSize((HGLOBAL)*param_1);
    puVar3 = GlobalLock((HGLOBAL)*param_1);
    iVar4 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,*param_3,SVar2);
    if (iVar4 == 0) {
      local_8 = -0x7ffbfffe;
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(**(int **)this + 0x20))(*(int **)this,*param_3);
      puVar8 = puVar3;
      for (uVar7 = unaff_ESI >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar5 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar7 = unaff_ESI & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      iVar4 = *(int *)((int)puVar3 + 0x12);
      param_2[1] = iVar4;
      iVar6 = *(int *)((int)puVar3 + 0x16);
      if (iVar6 < 1) {
        iVar6 = -iVar6;
      }
      *param_2 = iVar6;
      lVar9 = __ftol();
      param_2[3] = (int)lVar9;
      lVar9 = __ftol();
      param_2[2] = (int)lVar9;
      param_2[4] = iVar4;
      unaff_EBX[1] = iVar4;
      unaff_EBX[2] = *param_2;
      (**(code **)(*(int *)*unaff_EBX + 0x24))((int *)*unaff_EBX,*param_1);
      GlobalUnlock((HGLOBAL)*param_1);
    }
  }
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_1);
  }
  *param_1 = uVar1;
  return local_8;
}


