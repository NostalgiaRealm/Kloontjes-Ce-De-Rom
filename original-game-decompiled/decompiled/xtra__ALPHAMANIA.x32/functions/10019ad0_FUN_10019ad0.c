
/* ==== FUN_10019ad0 @ 10019ad0 ==== 
 * signature: int __thiscall FUN_10019ad0(void * this, void * param_1)
 * body: 10019ad0-10019bc2
 */

int __thiscall FUN_10019ad0(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EDI;
  int *local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  code *local_4;
  
  local_10 = 0;
  local_c = (int *)FUN_10022660(param_1,&local_10);
  if (local_10 != 0) {
    return local_10;
  }
  iVar1 = FUN_10019bd0((int)this);
  iVar1 = FUN_100253c0(iVar1 << 4);
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 == 0) {
    return -0x7ffbfffe;
  }
  local_8 = 0;
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 != 0) {
    iVar4 = 0;
    local_4 = *(code **)(*local_c + 0xc);
    do {
      iVar2 = (*local_4)(local_c,(undefined4 *)(iVar1 + 8),&DAT_100336c8,&local_14);
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 0x28))(local_14,0,&local_8);
        if (local_14 != (int *)0x0) {
          puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + iVar4);
          iVar4 = iVar4 + 0x10;
          *puVar3 = *(undefined4 *)(iVar1 + 8);
          puVar3[1] = *(undefined4 *)(iVar1 + 0xc);
          puVar3[2] = *(undefined4 *)(iVar1 + 0x10);
          puVar3[3] = *(undefined4 *)(iVar1 + 0x14);
          *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        }
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  return local_10;
}


