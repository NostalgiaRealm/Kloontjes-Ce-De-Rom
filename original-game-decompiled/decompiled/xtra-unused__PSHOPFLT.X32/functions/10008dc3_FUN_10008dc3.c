
/* ==== FUN_10008dc3 @ 10008dc3 ==== 
 * signature: undefined4 __stdcall FUN_10008dc3(int param_1)
 * body: 10008dc3-10008e8e
 */

undefined4 FUN_10008dc3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c [6];
  int local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1b0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffac;
  local_24 = *(int *)(param_1 + 4);
  FUN_10014bdc(local_3c,0,0x18);
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(local_24 + 0x18) + 0x20))
                    (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  if (iVar1 != 0) {
    FUN_100077e0(local_24 + 0x18,iVar1,5,0,0,0);
    FUN_10002adf(*(undefined4 **)(iVar1 + 0x40));
    (**(code **)(**(int **)(local_24 + 0x18) + 0x24))
              (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x2c));
  }
  local_8 = 0xffffffff;
  uVar2 = FUN_100104d1((undefined4 *)(local_24 + 0x18));
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


