
/* ==== FUN_1000eca6 @ 1000eca6 ==== 
 * signature: undefined __cdecl FUN_1000eca6(int param_1)
 * body: 1000eca6-1000ed8d
 */

void __cdecl FUN_1000eca6(int param_1)

{
  int iVar1;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  short local_110;
  
  local_128 = 2;
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(undefined4 *)(param_1 + 8),&local_128);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = local_120;
  *(undefined4 *)(param_1 + 0x28) = local_124;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x34) = local_110 + -1;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                     *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + 0x34),param_1 + 0x1c,param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  return;
}


