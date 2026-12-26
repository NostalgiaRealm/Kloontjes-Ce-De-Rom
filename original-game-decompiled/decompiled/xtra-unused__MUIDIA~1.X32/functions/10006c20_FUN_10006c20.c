
/* ==== FUN_10006c20 @ 10006c20 ==== 
 * signature: undefined4 __thiscall FUN_10006c20(void * this, int param_1, undefined4 * param_2)
 * body: 10006c20-10006d01
 */

undefined4 __thiscall FUN_10006c20(void *this,int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [392];
  undefined4 local_1c;
  undefined **local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006d02;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == 0) {
    FUN_100175c0(local_1a4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_100220b8);
  }
  local_8 = 0;
  if ((param_1 < 0) || ((*(int *)((int)this + 0x1c) < param_1 && (param_2 != (undefined4 *)0x0)))) {
    local_8 = 0xffffffff;
    FUN_10006d0c();
    local_1c = 0x80040001;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)((int)this + 8) + param_1 * 0x34);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    local_1c = (**(code **)(**(int **)((int)this + 0x10) + 0x30))(param_1);
    local_8 = 0xffffffff;
    FUN_10006d0c();
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


