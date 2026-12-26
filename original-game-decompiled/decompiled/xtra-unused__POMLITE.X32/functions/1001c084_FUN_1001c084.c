
/* ==== FUN_1001c084 @ 1001c084 ==== 
 * signature: int __fastcall FUN_1001c084(int param_1)
 * body: 1001c084-1001c0e1
 */

int __fastcall FUN_1001c084(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c0ed;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add((undefined4 *)(param_1 + 8));
  local_8 = 0;
  FUN_10012add((undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x24) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


