
/* ==== FUN_1000fcc0 @ 1000fcc0 ==== 
 * signature: undefined4 __cdecl FUN_1000fcc0(int param_1)
 * body: 1000fcc0-1000fd53
 */

undefined4 __cdecl FUN_1000fcc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x184);
  *(undefined4 *)(iVar1 + 0x34) = 8;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  if (*(undefined4 **)(iVar1 + 0x3c) != (undefined4 *)0x0) {
    FUN_10009820(*(undefined4 **)(iVar1 + 0x3c),0,*(uint *)(iVar1 + 4));
  }
  if ((*(byte *)(iVar1 + 0x18) & 1) != 0) {
    local_4 = *(float *)(param_1 + 0x6c);
    if (*(short *)(param_1 + 0x70) == 3) {
      local_4 = local_4 * 0.3937 * 0.39370078;
    }
    iVar2 = 4;
    if ((int)local_4 < 0x43160001) {
      iVar2 = 2;
    }
    *(int *)(iVar1 + 0x44) = iVar2;
    *(int *)(iVar1 + 0x40) = iVar2 + -1;
    return 1;
  }
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  return 1;
}


