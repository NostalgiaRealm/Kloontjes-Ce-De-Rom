
/* ==== FUN_100046f3 @ 100046f3 ==== 
 * signature: undefined __thiscall FUN_100046f3(void * this, int param_1)
 * body: 100046f3-100047f8
 */

void __thiscall FUN_100046f3(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_28 [4];
  undefined4 local_24;
  int *local_20;
  void *local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000480f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = 0;
  local_14 = (int *)0x0;
  local_1c = (void *)FUN_1002e070(0xa8);
  local_8 = 0;
  if (local_1c == (void *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = FUN_1001ecf0(local_1c,param_1,2,*(undefined4 *)((int)this + 0xc));
  }
  local_8 = 0xffffffff;
  local_14 = local_20;
  if (local_20 == (int *)0x0) {
    puVar1 = FUN_10002d20(local_28,0xffffe0be);
    local_8 = 1;
    local_24 = *puVar1;
    __CxxThrowException_8(&local_24,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100047f9();
  }
  (**(code **)(*local_14 + 4))(0,0);
  if (local_14 != (int *)0x0) {
    if (local_14 != (int *)0x0) {
      (**(code **)*local_14)(1);
    }
  }
  FUN_10004819();
  return;
}


