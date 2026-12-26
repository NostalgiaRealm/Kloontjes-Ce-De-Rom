
/* ==== FUN_1001e8b0 @ 1001e8b0 ==== 
 * signature: undefined4 __thiscall FUN_1001e8b0(void * this, int param_1, int param_2, int param_3)
 * body: 1001e8b0-1001e95b
 */

undefined4 __thiscall FUN_1001e8b0(void *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = 0;
  iVar2 = *(int *)((int)this + 4);
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = *(int *)((int)this + 0x14);
  if (param_3 <= *(int *)((int)this + 0x14)) {
    iVar3 = param_3;
  }
  iVar4 = 0;
  if (0 < iVar3) {
    while( true ) {
      if (*(char *)(*(int *)(param_1 + 0x18) + iVar5) !=
          *(char *)(*(int *)((int)this + 0x18) + iVar2)) {
        return 1;
      }
      if (*(char *)(*(int *)((int)this + 0x1c) + iVar2) !=
          *(char *)(*(int *)(param_1 + 0x1c) + iVar5)) break;
      iVar2 = iVar2 + *(int *)((int)this + 0x10) * param_2;
      iVar5 = iVar5 + *(int *)(param_1 + 0x10) * param_2;
      iVar4 = iVar4 + param_2;
      if (iVar3 <= iVar4) {
        return uVar1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


