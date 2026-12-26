
/* ==== FUN_100023f0 @ 100023f0 ==== 
 * signature: undefined4 * __thiscall FUN_100023f0(void * this, int param_1)
 * body: 100023f0-100024ac;100024c0-100024f2
 */

undefined4 * __thiscall FUN_100023f0(void *this,int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  CException *local_1c;
  void *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100024fd;
  *unaff_FS_OFFSET = &local_10;
  *(undefined ***)this = &PTR_FUN_1001f91c;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_1001f6b0;
  if (param_1 == 1) {
    *(undefined2 *)((int)this + 0xe) = 0;
    *(undefined4 *)((int)this + 4) = 2;
    *(undefined2 *)((int)this + 8) = 0xffff;
    *(undefined2 *)((int)this + 10) = 0xffff;
    *(undefined2 *)((int)this + 0xc) = 0xffff;
    *(undefined2 *)((int)this + 0x10) = 0;
    *(undefined2 *)((int)this + 0x12) = 0;
  }
  else if (param_1 < 9) {
    local_18 = this;
    local_1c = (CException *)FUN_10016fd7(0xc);
    local_8._0_1_ = 1;
    local_14 = local_1c;
    if (local_1c == (CException *)0x0) {
      local_1c = (CException *)0x0;
    }
    else {
      CException::CException(local_1c);
      local_8._0_1_ = 2;
      FUN_1001702a((undefined4 *)(local_1c + 8));
      local_8._0_1_ = 3;
      *(undefined ***)local_1c = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_1c + 8),s_Wrong_color_table_constructor_wa_1002420c);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    __CxxThrowException_8(&local_1c,&DAT_10021ad8);
  }
  else {
    *(undefined4 *)((int)this + 4) = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return this;
}


