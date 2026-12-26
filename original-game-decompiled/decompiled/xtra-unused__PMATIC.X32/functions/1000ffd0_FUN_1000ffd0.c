
/* ==== FUN_1000ffd0 @ 1000ffd0 ==== 
 * signature: undefined __thiscall FUN_1000ffd0(void * this, int param_1, LPCSTR param_2, size_t param_3)
 * body: 1000ffd0-100100af
 */

void __thiscall FUN_1000ffd0(void *this,int param_1,LPCSTR param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_10013a4b(0x50);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x14))();
    uStack_4 = *(undefined4 *)(iVar1 + 4);
    iStack_8 = param_1;
    piVar2 = FUN_1000f3d0(this,&iStack_8,param_2,param_3);
  }
  if (*(int *)((int)this + 0x20) < piVar2[0x12]) {
    *(int *)((int)this + 0x20) = piVar2[0x12];
  }
  if (*(int *)((int)this + 0x1c) < piVar2[0x13]) {
    *(int *)((int)this + 0x1c) = piVar2[0x13];
  }
  iVar1 = *(int *)this;
  piVar3 = (int *)(**(code **)(iVar1 + 0x1c))();
  iStack_8 = FUN_10005870(*(int *)(*piVar3 + 8));
  iVar4 = (**(code **)(iVar1 + 0x14))();
  iVar5 = (**(code **)(iVar1 + 0x14))();
  iVar6 = *(int *)(iVar5 + 4) + iStack_8;
  iVar5 = (**(code **)(iVar1 + 0x14))();
  if (iVar6 < *(int *)(iVar5 + 0xc)) {
    iVar1 = (**(code **)(iVar1 + 0x14))();
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x14))();
    iVar1 = *(int *)(iVar1 + 4) + iStack_8;
  }
  *(int *)(iVar4 + 0xc) = iVar1;
  FUN_1001ad9f(*(void **)((int)this + 0x30),piVar2);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x14))();
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + (piVar2[2] - *piVar2);
  if (*(int *)((int)this + 0x28) != 0) {
    FUN_100100e0(this);
  }
  return;
}


