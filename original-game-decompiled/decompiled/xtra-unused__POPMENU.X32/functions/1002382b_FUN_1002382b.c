
/* ==== FUN_1002382b @ 1002382b ==== 
 * signature: int __stdcall FUN_1002382b(int param_1)
 * body: 1002382b-100238ee
 */

int FUN_1002382b(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_1002391e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_10026027(0,0,0,0,(short *)(param_1 + 0x1c),1);
  FUN_10024bc5((undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  iVar1 = FUN_10023900();
  return iVar1;
}


