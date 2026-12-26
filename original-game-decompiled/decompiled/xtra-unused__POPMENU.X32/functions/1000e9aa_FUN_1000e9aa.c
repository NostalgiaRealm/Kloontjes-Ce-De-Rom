
/* ==== FUN_1000e9aa @ 1000e9aa ==== 
 * signature: int __thiscall FUN_1000e9aa(void * this, int * param_1)
 * body: 1000e9aa-1000eab6
 */

int __thiscall FUN_1000e9aa(void *this,int *param_1)

{
  HGLOBAL hMem;
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ebe3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  hMem = (HGLOBAL)(**(code **)(*param_1 + 4))();
  iVar1 = (**(code **)(*(int *)this + 0x30))();
  puVar2 = GlobalLock(hMem);
  FUN_1000ebfe((int)puVar2);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x28))();
  }
  local_8 = 0;
  this_00 = (void *)FUN_1002e070(0x60);
  local_8._0_1_ = 1;
  if (this_00 != (void *)0x0) {
    FUN_1000e350(this_00,*(HDC *)((int)this + 0x30),puVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  iVar1 = FUN_1000eac8();
  return iVar1;
}


