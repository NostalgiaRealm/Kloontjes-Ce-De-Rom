
/* ==== FUN_004bee62 @ 004bee62 ==== 
 * signature: undefined __stdcall FUN_004bee62(void)
 * body: 004bee62-004bef0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bee62(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004a83a5(&local_18,&local_8,&local_14,&local_10,&local_c);
  iVar1 = FUN_00413d78();
  DAT_0052a258 = local_10 - DAT_0053507c;
  local_8 = local_8 + local_c + iVar1;
  if (DAT_0052a258 < 0) {
    DAT_0052a258 = 0;
  }
  if (local_8 - DAT_0052a258 < 2000000) {
    DAT_0052a258 = local_8 + -2000000;
  }
  iVar1 = DAT_0052a258;
  iVar2 = FUN_0042861d(&DAT_0053182e);
  _DAT_0052a23c = (DAT_00535078 - local_c) + (iVar1 - iVar2);
  if (0 < DAT_0052a254) {
    FUN_004a83f6('\x01',DAT_0052a258,0x2000,0x7fff);
  }
  return;
}


