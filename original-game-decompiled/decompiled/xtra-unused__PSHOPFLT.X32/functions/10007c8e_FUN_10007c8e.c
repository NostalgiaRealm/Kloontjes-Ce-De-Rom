
/* ==== FUN_10007c8e @ 10007c8e ==== 
 * signature: int __cdecl FUN_10007c8e(int param_1)
 * body: 10007c8e-10007d1a
 */

int __cdecl FUN_10007c8e(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d140;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  local_20 = 0;
  local_24 = 0;
  local_8 = 0;
  local_20 = FUN_10007853(param_1,&local_24);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10007294(local_20);
  *unaff_FS_OFFSET = local_14;
  return local_24;
}


