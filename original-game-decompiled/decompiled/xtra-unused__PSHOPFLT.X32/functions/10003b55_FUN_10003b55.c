
/* ==== FUN_10003b55 @ 10003b55 ==== 
 * signature: int __cdecl FUN_10003b55(int param_1)
 * body: 10003b55-10003bdf
 */

int __cdecl FUN_10003b55(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  int local_24;
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d0b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffc8;
  local_20 = (HGLOBAL)0x0;
  local_24 = 0;
  local_8 = 0;
  local_20 = FUN_100036fb(param_1,&local_24);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FreeResource(local_20);
  *unaff_FS_OFFSET = local_14;
  return local_24;
}


