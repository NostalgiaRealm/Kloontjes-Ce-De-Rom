
/* ==== FUN_100050d0 @ 100050d0 ==== 
 * signature: undefined __stdcall FUN_100050d0(void)
 * body: 100050d0-1000513f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100050d0(void)

{
  DWORD DVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005140;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001e0b8(&DAT_10021010,s_PrintOMatic_1002a0c4);
  local_8 = 0;
  _DAT_10021010 = &PTR_FUN_100259f0;
  uVar2 = 0;
  DVar1 = GetSysColor(0xf);
  FUN_1001e429(DVar1,uVar2);
  DAT_100210e8 = 0x7fffffff;
  DAT_100210ec = 0x7fffffff;
  *unaff_FS_OFFSET = local_10;
  return;
}


