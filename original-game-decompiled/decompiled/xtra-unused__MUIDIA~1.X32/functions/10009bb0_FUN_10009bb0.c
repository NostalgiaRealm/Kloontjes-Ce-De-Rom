
/* ==== FUN_10009bb0 @ 10009bb0 ==== 
 * signature: undefined4 __thiscall FUN_10009bb0(void * this, int param_1)
 * body: 10009bb0-10009c3e;10009c51-10009c85
 */

undefined4 __thiscall FUN_10009bb0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009c3f;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)this == 3)) {
    local_14 = this;
    if (*(int *)(param_1 + 0x14) < 2) {
      local_18 = 0;
      *(undefined4 *)((int)this + 4) = 0;
    }
    else {
      local_20 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
      local_1c = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
      FUN_100158c0(local_3c,&local_20,1);
      local_8 = 0;
      iVar1 = FUN_100162e0(local_3c,&local_18);
      if (iVar1 == 0) {
        *(undefined4 *)((int)local_14 + 4) = local_18;
      }
      local_8 = 0xffffffff;
      FUN_10009c49();
    }
    iVar1 = (**(code **)(**(int **)((int)local_14 + 0xc) + 0x14))
                      (*(int **)((int)local_14 + 0xc),local_18);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_10009c75;
  }
  uVar2 = 0x800407d2;
LAB_10009c75:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


