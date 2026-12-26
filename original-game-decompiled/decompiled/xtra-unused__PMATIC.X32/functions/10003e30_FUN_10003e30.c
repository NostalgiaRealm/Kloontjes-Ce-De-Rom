
/* ==== FUN_10003e30 @ 10003e30 ==== 
 * signature: undefined __fastcall FUN_10003e30(int * param_1)
 * body: 10003e30-10003fd6
 */

void __fastcall FUN_10003e30(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_838;
  uint local_834;
  char local_82c [2048];
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000400a;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffff7b4;
  local_18 = 1;
  FUN_1001f753(local_20);
  local_8 = 1;
  local_24 = (**(code **)(*param_1 + 0x14))();
  local_2c = 0;
  uVar1 = (**(code **)(*param_1 + 0x28))();
  local_28 = 0;
  (**(code **)(*param_1 + 0x20))(local_2c,0);
  for (; local_2c < uVar1; local_2c = local_2c + local_28) {
    uVar2 = uVar1 - local_2c;
    if (0x7ff < uVar2) {
      uVar2 = 0x800;
    }
    local_28 = (**(code **)(*param_1 + 0x2c))(local_82c,uVar2);
    if (local_28 == 0) break;
    for (local_834 = 0; local_834 < local_28; local_834 = local_834 + 1) {
      if (local_82c[local_834] == '\0') {
        for (local_838 = local_834; (local_838 < local_28 && (local_82c[local_838] == '\0'));
            local_838 = local_838 + 1) {
        }
        if (local_838 < local_28) {
          local_18 = 0;
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x20))(local_24,0);
  FUN_10003fe6();
  return;
}


