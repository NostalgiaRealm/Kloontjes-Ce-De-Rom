
/* ==== FUN_100071d0 @ 100071d0 ==== 
 * signature: undefined __cdecl FUN_100071d0(int param_1)
 * body: 100071d0-10007225
 */

void __cdecl FUN_100071d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  if (1 < *(int *)(param_1 + 0x128)) {
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  if (*(uint *)(param_1 + 0x88) < *(int *)(param_1 + 0x120) - 1U) {
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 300) + 0xc);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 300) + 0x48);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return;
}


