
/* ==== FUN_1000c240 @ 1000c240 ==== 
 * signature: undefined __thiscall FUN_1000c240(void * this, int * param_1)
 * body: 1000c240-1000c2f4
 */

void __thiscall FUN_1000c240(void *this,int *param_1)

{
  int iVar1;
  longlong lVar2;
  
  (**(code **)(**(int **)((int)this + 0xc) + 0x78))(0xd,0,0,param_1);
  iVar1 = GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),8);
  param_1[2] = *param_1 + iVar1;
  iVar1 = GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),10);
  param_1[3] = param_1[1] + iVar1;
  GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x58);
  GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x5a);
  lVar2 = __ftol();
  *param_1 = (int)lVar2;
  lVar2 = __ftol();
  param_1[1] = (int)lVar2;
  lVar2 = __ftol();
  param_1[2] = (int)lVar2;
  lVar2 = __ftol();
  param_1[3] = (int)lVar2;
  return;
}


