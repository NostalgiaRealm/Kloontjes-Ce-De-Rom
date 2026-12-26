
/* ==== FUN_10008459 @ 10008459 ==== 
 * signature: undefined4 __stdcall FUN_10008459(int param_1)
 * body: 10008459-10008532
 */

/* WARNING: Removing unreachable block (ram,0x100085af) */

undefined4 FUN_10008459(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d180;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar1 + 0x2a) = 1;
    local_8 = 0;
    puVar3 = (undefined2 *)
             (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                       (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    if (puVar3 == (undefined2 *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FUN_100081f8(puVar3);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0xffffffff;
    uVar2 = FUN_100085c3();
    return uVar2;
  }
  uVar2 = FUN_100085c3();
  return uVar2;
}


