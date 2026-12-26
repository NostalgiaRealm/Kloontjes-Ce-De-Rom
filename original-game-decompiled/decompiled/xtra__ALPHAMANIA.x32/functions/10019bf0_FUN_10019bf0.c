
/* ==== FUN_10019bf0 @ 10019bf0 ==== 
 * signature: int __thiscall FUN_10019bf0(void * this, void * param_1, int param_2)
 * body: 10019bf0-10019c7f
 */

int __thiscall FUN_10019bf0(void *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_1001fcf0(param_1,*(int *)((int)this + 0x14) << 4,&local_4);
  *(int *)(*(int *)(param_2 + 4) + 0x68) = iVar1;
  if (local_4 != 0) {
    return local_4;
  }
  *(undefined4 *)(*(int *)(param_2 + 4) + 100) = *(undefined4 *)((int)this + 0x14);
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    iVar4 = 0;
    puVar2 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x68);
    do {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + iVar4);
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 0x10;
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2 = puVar2 + 4;
    } while (iVar1 < *(int *)((int)this + 0x14));
  }
  return 0;
}


