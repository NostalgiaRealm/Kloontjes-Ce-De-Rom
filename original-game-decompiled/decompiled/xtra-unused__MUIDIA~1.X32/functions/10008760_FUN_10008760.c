
/* ==== FUN_10008760 @ 10008760 ==== 
 * signature: undefined4 * __fastcall FUN_10008760(undefined4 * param_1)
 * body: 10008760-100087fc
 */

undefined4 * __fastcall FUN_10008760(undefined4 *param_1)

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
  pcStack_c = FUN_100087fd;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10020b20;
  param_1[1] = 0;
  local_14 = (undefined4 *)FUN_10013c20(4);
  if (local_14 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *local_14 = &PTR_FUN_10020b28;
    puVar1 = local_14;
  }
  local_8 = 0xffffffff;
  param_1[1] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100175c0(local_19c,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_19c,&DAT_100220b8);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


