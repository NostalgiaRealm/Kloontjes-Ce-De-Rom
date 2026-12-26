
/* ==== FUN_10007210 @ 10007210 ==== 
 * signature: int __thiscall FUN_10007210(void * this, int param_1, undefined4 param_2)
 * body: 10007210-100072ed
 */

int __thiscall FUN_10007210(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100072ee;
  *unaff_FS_OFFSET = &local_10;
  local_20 = 0;
  local_1c = 0;
  local_24 = FUN_10009af0(*(void **)((int)this + 4),param_1,&local_20);
  if (local_24 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10015038;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014240,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
    local_8 = 0;
    local_24 = (**(code **)(*local_14 + 0x28))(local_14,*(undefined4 *)this,&local_20,param_2);
    local_8 = 0xffffffff;
    FUN_100072f8();
  }
  *unaff_FS_OFFSET = local_10;
  return local_24;
}


