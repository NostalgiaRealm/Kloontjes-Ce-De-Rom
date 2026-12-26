
/* ==== FUN_10016450 @ 10016450 ==== 
 * signature: undefined4 __thiscall FUN_10016450(void * this, undefined4 param_1)
 * body: 10016450-100164ae;100164c1-100164fc
 */

undefined4 __thiscall FUN_10016450(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a0 [388];
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100164af;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  if (*(int *)((int)this + 4) == 5) {
    puVar1 = FUN_10008760(local_1c);
    local_8 = 0;
    local_14 = (**(code **)(*(int *)puVar1[1] + 4))(*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_100164b9();
  }
  else {
    FUN_10018350(local_1a0,(char *)0x0,(char *)0x0,0,0x800407d0);
    __CxxThrowException_8(local_1a0,&DAT_10023eb8);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


