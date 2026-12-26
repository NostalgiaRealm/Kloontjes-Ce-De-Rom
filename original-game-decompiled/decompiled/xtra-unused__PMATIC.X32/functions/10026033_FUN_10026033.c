
/* ==== FUN_10026033 @ 10026033 ==== 
 * signature: undefined __thiscall FUN_10026033(void * this, CArchive * param_1)
 * body: 10026033-100260bf
 */

void __thiscall FUN_10026033(void *this,CArchive *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((byte)param_1[0xc] & 1) == 0) {
    iVar2 = FUN_10026ba7((int)this);
    if (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c) + 4U) {
      FUN_10021db9((int)param_1);
    }
    **(int **)(param_1 + 0x1c) = iVar2;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
    FUN_10026197(this,param_1);
  }
  else {
    if (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x1c) + 4U) {
      FUN_10021e2e(param_1,(*(int *)(param_1 + 0x1c) - *(uint *)(param_1 + 0x20)) + 4);
    }
    uVar1 = **(uint **)(param_1 + 0x1c);
    *(uint **)(param_1 + 0x1c) = *(uint **)(param_1 + 0x1c) + 1;
    if (0xfffff < uVar1) {
      FUN_1002210e(5);
    }
    FUN_100260c0(this,param_1,uVar1);
  }
  return;
}


