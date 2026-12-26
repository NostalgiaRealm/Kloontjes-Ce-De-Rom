
/* ==== FUN_1000aa60 @ 1000aa60 ==== 
 * signature: undefined4 * __fastcall FUN_1000aa60(undefined4 * param_1)
 * body: 1000aa60-1000aaff
 */

undefined4 * __fastcall FUN_1000aa60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_19c [392];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000ab00;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10015268;
  param_1[1] = 0;
  local_14 = (undefined4 *)FUN_10005790(4);
  if (local_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *local_14 = &PTR_FUN_10015270;
    puVar1 = local_14;
  }
  local_8 = 0xffffffff;
  param_1[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10004640(local_19c,s_Interface_Missing__10018030,s____source_MuiHelpr_cpp_10018db8,0x65,
                 0x80040014);
    __CxxThrowException_8(local_19c,&DAT_10016128);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


