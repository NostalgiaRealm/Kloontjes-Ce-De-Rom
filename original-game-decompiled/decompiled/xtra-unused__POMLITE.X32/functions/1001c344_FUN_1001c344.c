
/* ==== FUN_1001c344 @ 1001c344 ==== 
 * signature: undefined __thiscall FUN_1001c344(void * this, CArchive * param_1)
 * body: 1001c344-1001c3d0
 */

void __thiscall FUN_1001c344(void *this,CArchive *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((byte)param_1[0xc] & 1) == 0) {
    iVar2 = FUN_1001ceb8((int)this);
    if (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c) + 4U) {
      FUN_100180ca((int)param_1);
    }
    **(int **)(param_1 + 0x1c) = iVar2;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
    FUN_1001c4a8(this,param_1);
  }
  else {
    if (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c) + 4U) {
      FUN_1001813f(param_1,(*(int *)(param_1 + 0x1c) - *(uint *)(param_1 + 0x20)) + 4);
    }
    uVar1 = **(uint **)(param_1 + 0x1c);
    *(uint **)(param_1 + 0x1c) = *(uint **)(param_1 + 0x1c) + 1;
    if (0xfffff < uVar1) {
      FUN_1001841f(5);
    }
    FUN_1001c3d1(this,param_1,uVar1);
  }
  return;
}


