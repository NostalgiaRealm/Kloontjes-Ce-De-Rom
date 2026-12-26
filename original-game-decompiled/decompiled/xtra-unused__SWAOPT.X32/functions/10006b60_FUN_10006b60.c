
/* ==== FUN_10006b60 @ 10006b60 ==== 
 * signature: undefined4 * __thiscall FUN_10006b60(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10006b60-10006d42
 */

undefined4 * __thiscall FUN_10006b60(void *this,undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1ac [392];
  int local_24;
  int local_20;
  undefined **local_1c;
  int *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006d4b;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = param_2;
  local_14 = this;
  iVar1 = FUN_100056e0();
  local_14[1] = iVar1;
  if (iVar1 == 0) {
    FUN_100049c0(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x32,0x80040001);
    __CxxThrowException_8(local_1ac,&DAT_10016dc0);
  }
  local_18 = (int *)0x0;
  local_1c = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_18);
  if (local_18 == (int *)0x0) {
    FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1ac,&DAT_10016128);
  }
  local_8 = 0;
  local_24 = (**(code **)(*local_18 + 0x28))(local_18,*local_14,&local_20);
  local_8 = 0xffffffff;
  FUN_10006d55();
  if (local_24 != 0) {
    FUN_10005170(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x39,local_24);
    __CxxThrowException_8(local_1ac,&DAT_10016d60);
  }
  if (local_20 == 0) {
    local_18 = (int *)0x0;
    local_1c = &PTR_FUN_10015038;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014240,&local_18);
    if (local_18 == (int *)0x0) {
      FUN_10004640(local_1ac,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
    local_8 = 1;
    local_24 = (**(code **)(*local_18 + 0x20))(local_18,*local_14);
    local_8 = 0xffffffff;
    FUN_10006d43();
    if (local_24 != 0) {
      FUN_10004640(local_1ac,(char *)0x0,s____source_PropHelp_cpp_10018224,0x40,local_24);
      __CxxThrowException_8(local_1ac,&DAT_10016128);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


