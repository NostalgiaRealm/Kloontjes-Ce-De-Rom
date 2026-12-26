
/* ==== FUN_100268b5 @ 100268b5 ==== 
 * signature: undefined __thiscall FUN_100268b5(void * this, CDC * param_1, int param_2)
 * body: 100268b5-10026946
 */

void __thiscall FUN_100268b5(void *this,CDC *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(void **)((int)this + 0x54) != (void *)0x0) {
    uVar2 = FUN_1002163b(*(void **)((int)this + 0x54));
    iVar5 = (**(code **)(*(int *)param_1 + 0x30))(uVar2);
  }
  FUN_10020fbf(param_1,1);
  iVar1 = *(int *)(param_2 + 0xc);
  uVar3 = FUN_100265a3(this,param_1,(int *)(param_2 + 0x24),
                       *(uint *)(*(int *)((int)this + 0x44) + -4 + iVar1 * 4),0xffff);
  if (iVar5 != 0) {
    (**(code **)(*(int *)param_1 + 0x30))(iVar5);
  }
  if ((*(int *)((int)this + 0x48) == iVar1) && (uVar4 = FUN_10026ba7((int)this), uVar3 < uVar4)) {
    FUN_1001b5c7((void *)((int)this + 0x40),*(int *)((int)this + 0x48),uVar3);
  }
  return;
}


