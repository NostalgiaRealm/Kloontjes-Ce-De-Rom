
/* ==== FUN_10016c68 @ 10016c68 ==== 
 * signature: undefined4 __cdecl FUN_10016c68(int param_1, byte * param_2, uint param_3)
 * body: 10016c68-10016e30
 */

undefined4 __cdecl FUN_10016c68(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_14;
  uint local_8;
  
  local_8 = param_3;
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (param_2 == (byte *)0x0)) ||
     (*(int *)(*(int *)(param_1 + 0x1c) + 4) != 0x2a)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    uVar3 = FUN_10019ef0(*(uint *)(param_1 + 0x30),param_2,param_3);
    *(uint *)(param_1 + 0x30) = uVar3;
    if (param_3 < 3) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(iVar1 + 0x20) - 0x106U < param_3) {
        local_8 = *(int *)(iVar1 + 0x20) - 0x106;
        param_2 = param_2 + (param_3 - local_8);
      }
      FID_conflict__memcpy(*(void **)(iVar1 + 0x2c),param_2,local_8);
      *(uint *)(iVar1 + 0x60) = local_8;
      *(uint *)(iVar1 + 0x50) = local_8;
      *(uint *)(iVar1 + 0x3c) = (uint)**(byte **)(iVar1 + 0x2c);
      *(uint *)(iVar1 + 0x3c) =
           (*(int *)(iVar1 + 0x3c) << (*(byte *)(iVar1 + 0x4c) & 0x1f) ^
           (uint)*(byte *)(*(int *)(iVar1 + 0x2c) + 1)) & *(uint *)(iVar1 + 0x48);
      for (local_14 = 0; local_14 <= local_8 - 3; local_14 = local_14 + 1) {
        *(uint *)(iVar1 + 0x3c) =
             ((uint)*(byte *)(local_14 + 2 + *(int *)(iVar1 + 0x2c)) ^
             *(int *)(iVar1 + 0x3c) << (*(byte *)(iVar1 + 0x4c) & 0x1f)) & *(uint *)(iVar1 + 0x48);
        *(undefined2 *)(*(int *)(iVar1 + 0x34) + (*(uint *)(iVar1 + 0x28) & local_14) * 2) =
             *(undefined2 *)(*(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x3c) * 2);
        *(short *)(*(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x3c) * 2) = (short)local_14;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


