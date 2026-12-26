
/* ==== FUN_10008f00 @ 10008f00 ==== 
 * signature: undefined4 __thiscall FUN_10008f00(void * this, undefined4 param_1)
 * body: 10008f00-10008f5e;10008f71-10008fb2
 */

undefined4 __thiscall FUN_10008f00(void *this,undefined4 param_1)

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
  pcStack_c = FUN_10008f5f;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  if (*(int *)((int)this + 4) == 5) {
    puVar1 = FUN_1000aa60(local_1c);
    local_8 = 0;
    local_14 = (**(code **)(*(int *)puVar1[1] + 4))(*(undefined4 *)((int)this + 8),param_1);
    local_8 = 0xffffffff;
    FUN_10008f69();
  }
  else {
    FUN_10005340(local_1a0,(char *)0x0,s____source_MMValue_cpp_100182fc,0x17d,0x800407d0);
    __CxxThrowException_8(local_1a0,&DAT_10017008);
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


