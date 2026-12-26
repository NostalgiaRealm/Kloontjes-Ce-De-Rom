
/* ==== FUN_1001cbc6 @ 1001cbc6 ==== 
 * signature: undefined __thiscall FUN_1001cbc6(void * this, CDC * param_1, int param_2)
 * body: 1001cbc6-1001cc57
 */

void __thiscall FUN_1001cbc6(void *this,CDC *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(void **)((int)this + 0x54) != (void *)0x0) {
    uVar2 = FUN_10017a7a(*(void **)((int)this + 0x54));
    iVar5 = (**(code **)(*(int *)param_1 + 0x30))(uVar2);
  }
  FUN_1001748a(param_1,1);
  iVar1 = *(int *)(param_2 + 0xc);
  uVar3 = FUN_1001c8b4(this,param_1,(int *)(param_2 + 0x24),
                       *(uint *)(*(int *)((int)this + 0x44) + -4 + iVar1 * 4),0xffff);
  if (iVar5 != 0) {
    (**(code **)(*(int *)param_1 + 0x30))(iVar5);
  }
  if ((*(int *)((int)this + 0x48) == iVar1) && (uVar4 = FUN_1001ceb8((int)this), uVar3 < uVar4)) {
    FUN_100125f7((void *)((int)this + 0x40),*(int *)((int)this + 0x48),uVar3);
  }
  return;
}


