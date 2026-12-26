
/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: int __thiscall FUN_10009b00(void * this, int param_1)
 * body: 10009b00-10009b7b;10009b8e-10009ba3
 */

int __thiscall FUN_10009b00(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [28];
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009b7c;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = *(int **)((int)this + 0xc);
  if ((piVar1 == (int *)0x0) || (*(int *)this != 3)) {
    local_14 = -0x7ffbf82e;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    local_14 = 0;
    if (iVar2 != 0) {
      local_14 = iVar2;
      FUN_100158c0(local_30,param_1 + 0xc,0);
      local_8 = 0;
      local_14 = FUN_10016210(*(undefined4 *)((int)this + 4));
      if (local_14 != 0) {
        local_14 = -0x7ffbf82e;
      }
      local_8 = 0xffffffff;
      FUN_10009b86();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


