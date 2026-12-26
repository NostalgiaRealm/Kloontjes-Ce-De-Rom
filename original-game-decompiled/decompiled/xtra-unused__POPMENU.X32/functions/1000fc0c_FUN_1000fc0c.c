
/* ==== FUN_1000fc0c @ 1000fc0c ==== 
 * signature: undefined4 * __stdcall FUN_1000fc0c(void)
 * body: 1000fc0c-1000fc7a
 */

undefined4 * FUN_1000fc0c(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fc88;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_1002e070(0x54);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1001fd50(puVar1);
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1000fc92();
  return puVar1;
}


