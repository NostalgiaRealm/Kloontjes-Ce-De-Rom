
/* ==== FUN_100106bb @ 100106bb ==== 
 * signature: undefined4 __cdecl FUN_100106bb(int param_1, byte * param_2, uint param_3)
 * body: 100106bb-10010793
 */

undefined4 __cdecl FUN_100106bb(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_8;
  
  local_8 = param_3;
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (**(int **)(param_1 + 0x1c) != 6)) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_10019ef0(1,param_2,param_3);
    if (uVar2 == *(uint *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      if ((uint)(1 << (*(byte *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) <= param_3) {
        local_8 = (1 << (*(byte *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) - 1;
        param_2 = param_2 + (param_3 - local_8);
      }
      FUN_10019ea4(*(int *)(*(int *)(param_1 + 0x1c) + 0x14),param_2,local_8);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


