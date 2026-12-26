
/* ==== FUN_1000948b @ 1000948b ==== 
 * signature: undefined __stdcall FUN_1000948b(uint * param_1)
 * body: 1000948b-100095a5
 */

void FUN_1000948b(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_24 [4];
  undefined4 local_20;
  uint local_1c;
  HRGN local_18;
  POINT *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100095af;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = (HRGN)0x0;
  local_14 = (POINT *)0x0;
  local_14 = (POINT *)FUN_1002e070(*param_1 << 3);
  if (local_14 == (POINT *)0x0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0be);
    local_8 = 0;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100095a6();
  }
  for (local_1c = 0; local_1c < *param_1; local_1c = local_1c + 1) {
    FUN_10026676((short *)(param_1[1] + local_1c * 4),&local_14[local_1c].x);
  }
  local_18 = CreatePolygonRgn(local_14,*param_1,2);
  if (local_18 == (HRGN)0x0) {
    FUN_10006d90();
  }
  if (local_14 != (POINT *)0x0) {
    FUN_1002dc20(local_14);
  }
  FUN_100095b9();
  return;
}


