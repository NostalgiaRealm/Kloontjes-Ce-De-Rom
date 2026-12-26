
/* ==== FUN_100153e0 @ 100153e0 ==== 
 * signature: int __thiscall FUN_100153e0(void * this, int param_1, int * param_2)
 * body: 100153e0-1001546f
 */

int __thiscall FUN_100153e0(void *this,int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015470;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_100158c0(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_10015540(this,param_1,&local_1c);
  if (local_14 == 0) {
    iVar1 = FUN_10003c90(*(void **)((int)this + 4),&local_1c);
    local_8 = 0xffffffff;
    *param_2 = iVar1;
    FUN_1001547a();
    local_14 = 0;
  }
  else {
    local_8 = 0xffffffff;
    FUN_1001547a();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


