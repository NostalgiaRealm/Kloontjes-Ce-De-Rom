
/* ==== FUN_10009af0 @ 10009af0 ==== 
 * signature: undefined4 __thiscall FUN_10009af0(void * this, int param_1, undefined4 param_2)
 * body: 10009af0-10009bdc
 */

undefined4 __thiscall FUN_10009af0(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009bdd;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0;
  if ((param_1 < 0) || (*(int *)this < param_1)) {
    FUN_10004bc0(local_1a4,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x4d,0x800407d8);
    __CxxThrowException_8(local_1a4,&DAT_100174c8);
  }
  local_1c = (**(code **)(*local_14 + 0x5c))
                       (local_14,*(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  local_8 = 0xffffffff;
  FUN_10009be7();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


