
/* ==== FUN_10003350 @ 10003350 ==== 
 * signature: undefined4 * __thiscall FUN_10003350(void * this, int param_1)
 * body: 10003350-100033ec
 */

undefined4 * __thiscall FUN_10003350(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  HGLOBAL pvVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100033f5;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  local_8 = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_1002e7f8;
  *(undefined ***)this = &PTR_FUN_1002e7d8;
  FUN_10003490((int)this);
  pvVar3 = FUN_10012110(param_1);
  FUN_100034b0(this,pvVar3);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)((int)this + 4) = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10);
  *unaff_FS_OFFSET = local_10;
  *(int *)((int)this + 8) = iVar1 - iVar2;
  return this;
}


