
/* ==== FUN_1000b0d8 @ 1000b0d8 ==== 
 * signature: undefined4 __stdcall FUN_1000b0d8(int param_1)
 * body: 1000b0d8-1000b175
 */

undefined4 FUN_1000b0d8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  int local_8;
  
  iVar2 = 0;
  piVar3 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar1 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar1 != 0) {
        piVar3 = in_stack_00000020 + iVar2 * 4;
        *in_stack_00000020 = *piVar3;
        in_stack_00000020[1] = piVar3[1];
        in_stack_00000020[2] = piVar3[2];
        in_stack_00000020[3] = piVar3[3];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < in_stack_0000001c);
  }
  local_8 = 0;
  piVar3 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      iVar2 = FUN_1000260d(piVar3,&DAT_10017478);
      if (iVar2 != 0) {
        *in_stack_00000028 = 0;
        in_stack_00000028[1] = 0;
        in_stack_00000028[2] = 0;
        in_stack_00000028[3] = 0;
        *(undefined1 *)(param_1 + 0x18) = 1;
        return 0;
      }
      iVar2 = FUN_1000260d(piVar3,&DAT_10017158);
      if (iVar2 == 0) {
        *in_stack_00000028 = *piVar3;
        in_stack_00000028[1] = piVar3[1];
        in_stack_00000028[2] = piVar3[2];
        in_stack_00000028[3] = piVar3[3];
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 4;
    } while (local_8 < in_stack_00000024);
  }
  return 0;
}


