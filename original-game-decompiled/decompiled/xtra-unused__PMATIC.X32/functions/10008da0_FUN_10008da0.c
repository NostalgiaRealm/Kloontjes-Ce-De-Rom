
/* ==== FUN_10008da0 @ 10008da0 ==== 
 * signature: undefined __stdcall FUN_10008da0(void)
 * body: 10008da0-10008e0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10008da0(void)

{
  DWORD DVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008e10;
  *unaff_FS_OFFSET = &local_10;
  FUN_10027e58(&DAT_1002a010,s_PrintOMatic_Xtra_10034324);
  local_8 = 0;
  _DAT_1002a010 = &PTR_FUN_1002f090;
  uVar2 = 0;
  DVar1 = GetSysColor(0xf);
  FUN_100281c9(DVar1,uVar2);
  DAT_1002a0e8 = 0x7fffffff;
  DAT_1002a0ec = 0x7fffffff;
  *unaff_FS_OFFSET = local_10;
  return;
}


