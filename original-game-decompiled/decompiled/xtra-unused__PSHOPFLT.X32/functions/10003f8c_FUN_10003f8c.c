
/* ==== FUN_10003f8c @ 10003f8c ==== 
 * signature: undefined4 __stdcall FUN_10003f8c(int param_1, undefined4 * param_2)
 * body: 10003f8c-1000413a
 */

undefined4 FUN_10003f8c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100041ef();
    return uVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  if (iVar4 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  puVar1 = *(undefined4 **)(iVar4 + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    *param_2 = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x44) == 0) {
      iVar5 = FUN_10003b55(iVar2);
      *(int *)(iVar4 + 0x44) = iVar5;
    }
    iVar5 = (**(code **)(**(int **)(iVar2 + 0x18) + 0xc))
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar4 + 0x44));
    if (iVar5 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    _Dst = (void *)(**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                             (*(undefined4 *)(iVar2 + 0x18),iVar5);
    if (_Dst == (void *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    FID_conflict__memcpy(_Dst,(void *)*puVar1,*(size_t *)(iVar4 + 0x44));
    (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))(*(undefined4 *)(iVar2 + 0x18),iVar5);
  }
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))
            (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100041ef();
  return uVar3;
}


