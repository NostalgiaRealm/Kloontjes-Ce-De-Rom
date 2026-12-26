
/* ==== FUN_004aeb6a @ 004aeb6a ==== 
 * signature: undefined4 __stdcall FUN_004aeb6a(int param_1)
 * body: 004aeb6a-004aec12
 */

undefined4 FUN_004aeb6a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  byte local_5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,6,&local_5,1,s_ImportSound_Playable_00529fe4);
  if (iVar1 == -0x7ffbffd6) {
    local_5 = 0;
  }
  iVar1 = 0;
  piVar4 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar2 = FUN_00504780(piVar4,&DAT_00523648);
      if ((iVar2 == 0) != (bool)local_5) {
        piVar4 = in_stack_00000020 + iVar1 * 4;
        *in_stack_00000020 = *piVar4;
        in_stack_00000020[1] = piVar4[1];
        in_stack_00000020[2] = piVar4[2];
        in_stack_00000020[3] = piVar4[3];
        break;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar1 < in_stack_0000001c);
  }
  iVar1 = 0;
  piVar4 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      uVar3 = FUN_00504780(piVar4,&DAT_00523648);
      if (uVar3 != local_5) {
        piVar4 = in_stack_00000028 + iVar1 * 4;
        *in_stack_00000028 = *piVar4;
        in_stack_00000028[1] = piVar4[1];
        in_stack_00000028[2] = piVar4[2];
        in_stack_00000028[3] = piVar4[3];
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar1 < in_stack_00000024);
  }
  return 0;
}


