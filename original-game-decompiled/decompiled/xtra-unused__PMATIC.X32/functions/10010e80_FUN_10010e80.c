
/* ==== FUN_10010e80 @ 10010e80 ==== 
 * signature: undefined4 * __thiscall FUN_10010e80(void * this, int * param_1)
 * body: 10010e80-10010f26
 */

undefined4 * __thiscall FUN_10010e80(void *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [8];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10010f27;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  *(undefined ***)this = &PTR_FUN_10030670;
  *(uint *)((int)this + 0xc) = *(ushort *)(param_1 + 1) & 0x7fff;
  local_14 = this;
  iVar2 = (**(code **)(*param_1 + 0x18))(local_1c);
  *(int *)((int)this + 0x10) = *(int *)(iVar2 + 4);
  uVar1 = *(uint *)((int)this + 0xc);
  local_14[1] = 0;
  iVar2 = *param_1;
  local_14[2] = uVar1 * *(int *)((int)this + 0x10);
  uVar3 = (**(code **)(iVar2 + 0x2c))();
  iVar2 = *param_1;
  local_14[5] = uVar3;
  uVar3 = (**(code **)(iVar2 + 0x30))();
  local_14[6] = uVar3;
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


