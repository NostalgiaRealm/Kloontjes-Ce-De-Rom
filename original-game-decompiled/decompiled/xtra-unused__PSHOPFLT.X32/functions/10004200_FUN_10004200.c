
/* ==== FUN_10004200 @ 10004200 ==== 
 * signature: undefined4 __stdcall FUN_10004200(int param_1, undefined4 param_2)
 * body: 10004200-10004356
 */

undefined4 FUN_10004200(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t _Size;
  int iVar5;
  void *_Src;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d0e0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100043e2();
    return uVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  puVar1 = *(undefined4 **)(iVar4 + 0x1c);
  _Size = (**(code **)(**(int **)(iVar2 + 0x18) + 0x18))(*(undefined4 *)(iVar2 + 0x18),param_2);
  if (*(int *)(iVar4 + 0x44) == 0) {
    iVar5 = FUN_10003b55(iVar2);
    *(int *)(iVar4 + 0x44) = iVar5;
  }
  _Src = (void *)(**(code **)(**(int **)(iVar2 + 0x18) + 0x20))
                           (*(undefined4 *)(iVar2 + 0x18),param_2);
  if (_Src == (void *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FID_conflict__memcpy((void *)*puVar1,_Src,_Size);
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))(*(undefined4 *)(iVar2 + 0x18),param_2);
  (**(code **)(**(int **)(iVar2 + 0x18) + 0x24))
            (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100043e2();
  return uVar3;
}


