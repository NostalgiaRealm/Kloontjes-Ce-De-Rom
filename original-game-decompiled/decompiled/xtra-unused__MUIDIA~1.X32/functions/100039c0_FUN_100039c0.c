
/* ==== FUN_100039c0 @ 100039c0 ==== 
 * signature: undefined4 __thiscall FUN_100039c0(void * this, int param_1, undefined4 param_2)
 * body: 100039c0-10003aa3
 */

undefined4 __thiscall FUN_100039c0(void *this,int param_1,undefined4 param_2)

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
  pcStack_c = FUN_10003aa4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a4,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a4,&DAT_100220b8);
  }
  local_8 = 0;
  if ((param_1 < 0) || (*(int *)this < param_1)) {
    FUN_10017b20(local_1a4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_1a4,&DAT_10021fd0);
  }
  local_1c = (**(code **)(*local_14 + 0x5c))
                       (local_14,*(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4),param_2);
  local_8 = 0xffffffff;
  FUN_10003aae();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


