
/* ==== FUN_10001df0 @ 10001df0 ==== 
 * signature: undefined2 __fastcall FUN_10001df0(int param_1)
 * body: 10001df0-10001e76;10001e8a-10001ea7;10001ebc-10001ed0
 */

undefined2 __fastcall FUN_10001df0(int param_1)

{
  undefined2 uVar1;
  undefined4 *unaff_FS_OFFSET;
  CException *local_18;
  CException *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10001ea8;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = *(undefined2 *)(param_1 + 0x1c);
  switch(uVar1) {
  case 1:
  case 4:
  case 8:
  case 0x10:
  case 0x18:
  case 0x20:
    break;
  case 2:
    uVar1 = 4;
    break;
  default:
    local_18 = (CException *)FUN_10016fd7(0xc);
    local_8 = 0;
    local_14 = local_18;
    if (local_18 == (CException *)0x0) {
      local_18 = (CException *)0x0;
    }
    else {
      CException::CException(local_18);
      local_8._0_1_ = 1;
      FUN_1001702a((undefined4 *)(local_18 + 8));
      local_8 = CONCAT31(local_8._1_3_,2);
      *(undefined ***)local_18 = &PTR_FUN_1001f690;
      CString::operator=((CString *)(local_18 + 8),s_Invalid_bit_depth__10024180);
    }
    local_8 = 0xffffffff;
    __CxxThrowException_8(&local_18,&DAT_10021ad8);
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


