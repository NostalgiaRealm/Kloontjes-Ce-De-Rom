
/* ==== FUN_1002f5c0 @ 1002f5c0 ==== 
 * signature: undefined4 * __thiscall FUN_1002f5c0(void * this, int * param_1, int * param_2)
 * body: 1002f5c0-1002f6b4
 */

undefined4 * __thiscall FUN_1002f5c0(void *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002f6c0;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_1002e170((void *)((int)this + 4),param_2);
  local_8 = 0;
  FUN_1002e1d0((undefined4 *)((int)this + 0x40));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10040788;
  local_18 = 0;
  uVar1 = (**(code **)(*param_1 + 4))(&local_18);
  *(undefined4 *)((int)this + 0x6c) = uVar1;
  iVar2 = FUN_1002e3e0((int)(param_1 + 1));
  iVar3 = FUN_1002e3e0((int)param_2);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_1[0xe];
  iVar2 = FUN_1002e3b0(param_2);
  iVar3 = FUN_1002e3b0(param_1 + 1);
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + (iVar2 - iVar3) * param_1[0xb];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  iVar2 = param_1[0xe];
  *(int *)((int)this + 0x38) = iVar2;
  *(int *)((int)this + 0x3c) = param_1[0xf];
  iVar3 = FUN_1002e3f0((int)param_2);
  *(int *)((int)this + 0x30) = iVar2 - iVar3 * param_1[0xb];
  iVar2 = *(int *)((int)this + 0x3c);
  iVar3 = FUN_1002e3f0((int)param_2);
  *(int *)((int)this + 0x34) = iVar2 - iVar3 * param_1[0xb];
  FUN_1002e250((void *)((int)this + 0x40),param_1 + 0x10);
  *unaff_FS_OFFSET = local_10;
  return this;
}


