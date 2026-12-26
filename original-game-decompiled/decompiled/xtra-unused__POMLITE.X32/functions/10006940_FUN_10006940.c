
/* ==== FUN_10006940 @ 10006940 ==== 
 * signature: int * __thiscall FUN_10006940(void * this, int * param_1, int * param_2)
 * body: 10006940-10006a0c
 */

int * __thiscall FUN_10006940(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  if (*(int *)((int)this + 0x38) == 0) {
    GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x58);
    GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x5a);
  }
  else {
    FUN_100068b0((int)this);
  }
  iVar1 = *param_2;
  lVar5 = __ftol();
  iVar4 = (int)lVar5;
  iVar2 = param_2[1];
  lVar5 = __ftol();
  iVar3 = (int)lVar5;
  if ((0 < iVar1) && (iVar4 == 0)) {
    iVar4 = 1;
  }
  if ((0 < iVar2) && (iVar3 == 0)) {
    iVar3 = 1;
  }
  *param_1 = iVar4;
  param_1[1] = iVar3;
  return param_1;
}


