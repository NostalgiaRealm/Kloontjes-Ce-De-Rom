
/* ==== FUN_1000ebf0 @ 1000ebf0 ==== 
 * signature: undefined4 * __thiscall FUN_1000ebf0(void * this, int param_1, undefined4 param_2)
 * body: 1000ebf0-1000eca2
 */

undefined4 * __thiscall FUN_1000ebf0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a0 [396];
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000eca3;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_1000eaa0(this);
  local_8 = 0;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined ***)this = &PTR_FUN_10020bb8;
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  if (param_1 == 0) {
    FUN_10017860(local_1a0,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1a0,&DAT_10021e98);
  }
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)((int)this + 4) = iVar1;
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)((int)this + 8) = iVar2;
  *(int *)((int)this + 0xc) = *(int *)(param_1 + 0x20) + iVar1;
  *unaff_FS_OFFSET = local_10;
  *(int *)((int)this + 0x10) = *(int *)(param_1 + 0x1c) + iVar2;
  return this;
}


