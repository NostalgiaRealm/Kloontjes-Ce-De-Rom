
/* ==== FUN_1002f4d0 @ 1002f4d0 ==== 
 * signature: undefined4 * __thiscall FUN_1002f4d0(void * this, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1002f4d0-1002f594
 */

undefined4 * __thiscall
FUN_1002f4d0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002f5a0;
  *unaff_FS_OFFSET = &local_10;
  FUN_1002e110((void *)((int)this + 4),param_1,param_2,param_3,param_4,param_5);
  local_8 = 0;
  FUN_1002e1d0((undefined4 *)((int)this + 0x40));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &PTR_FUN_10040788;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x18) << 2;
  *(undefined4 *)((int)this + 0x2c) = 4;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x68) = 0x20;
  FUN_1002e250((undefined4 *)((int)this + 0x40),(int *)((this == (void *)0x0) - 1 & (int)this + 4U))
  ;
  iVar1 = *(int *)((int)this + 0x38);
  iVar2 = *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x2c);
  *(int *)((int)this + 0x3c) = -iVar1;
  *unaff_FS_OFFSET = local_10;
  *(int *)((int)this + 0x34) = -iVar1 - iVar2 * iVar3;
  return this;
}


