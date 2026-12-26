
/* ==== FUN_100177b6 @ 100177b6 ==== 
 * signature: undefined __cdecl FUN_100177b6(int param_1)
 * body: 100177b6-100178be
 */

void __cdecl FUN_100177b6(int param_1)

{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x20) * 2;
  *(undefined2 *)(*(int *)(param_1 + 0x38) + -2 + *(int *)(param_1 + 0x40) * 2) = 0;
  _memset(*(void **)(param_1 + 0x38),0,*(int *)(param_1 + 0x40) * 2 - 2);
  *(uint *)(param_1 + 0x74) = (uint)*(ushort *)(&DAT_10030402 + *(int *)(param_1 + 0x78) * 0xc);
  *(uint *)(param_1 + 0x80) = (uint)*(ushort *)(&DAT_10030400 + *(int *)(param_1 + 0x78) * 0xc);
  *(uint *)(param_1 + 0x84) = (uint)*(ushort *)(&DAT_10030404 + *(int *)(param_1 + 0x78) * 0xc);
  *(uint *)(param_1 + 0x70) = (uint)*(ushort *)(&DAT_10030406 + *(int *)(param_1 + 0x78) * 0xc);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 2;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


