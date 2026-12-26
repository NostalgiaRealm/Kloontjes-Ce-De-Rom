
/* ==== FUN_10012f50 @ 10012f50 ==== 
 * signature: undefined4 __cdecl FUN_10012f50(int param_1)
 * body: 10012f50-10012fad
 */

undefined4 __cdecl FUN_10012f50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x184);
  *(undefined2 *)(iVar1 + 0x30) = 9;
  *(undefined2 *)(iVar1 + 0x32) = 0x1ff;
  *(undefined2 *)(iVar1 + 0x34) = 0x102;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 10000;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(int *)(iVar1 + 0x54) = *(int *)(param_1 + 400) + *(int *)(param_1 + 0x194) + -5;
  FUN_100134b0(iVar1);
  *(undefined4 *)(iVar1 + 0x40) = 0xffff;
  return 1;
}


