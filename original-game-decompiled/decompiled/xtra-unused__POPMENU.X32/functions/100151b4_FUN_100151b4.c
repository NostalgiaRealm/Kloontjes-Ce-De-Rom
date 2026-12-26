
/* ==== FUN_100151b4 @ 100151b4 ==== 
 * signature: undefined __thiscall FUN_100151b4(void * this, int param_1, int param_2)
 * body: 100151b4-100152da
 */

void __thiscall FUN_100151b4(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100152e4;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  FUN_10006d90();
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100152db();
  }
  *(int *)((int)this + 700) = param_1;
  *(int *)((int)this + 0x2b8) = param_2;
  *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)((int)this + 700);
  *(undefined4 *)((int)this + 0x2c8) = 0;
  DAT_1004032c = (int)this + 0x2c0;
  FUN_100011f4(this,FUN_10015401,*(undefined4 *)((int)this + 100),(int)this + 0x2c0);
  local_14 = FUN_1002d1b7(this);
  *(undefined4 *)((int)this + 700) = 0;
  FUN_10001227((int)this);
  FUN_100152ee();
  return;
}


