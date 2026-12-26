
/* ==== FUN_004aed66 @ 004aed66 ==== 
 * signature: undefined4 __stdcall FUN_004aed66(void)
 * body: 004aed66-004aedda
 */

undefined4 FUN_004aed66(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000001c;
  int *in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000028;
  
  iVar2 = 0;
  piVar3 = in_stack_00000020;
  if (0 < in_stack_0000001c) {
    do {
      iVar1 = FUN_00504780(piVar3,&DAT_00523648);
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
  iVar2 = 0;
  piVar3 = in_stack_00000028;
  if (0 < in_stack_00000024) {
    do {
      iVar1 = FUN_00504780(piVar3,&DAT_00523648);
      if (iVar1 == 0) {
        piVar3 = in_stack_00000028 + iVar2 * 4;
        *in_stack_00000028 = *piVar3;
        in_stack_00000028[1] = piVar3[1];
        in_stack_00000028[2] = piVar3[2];
        in_stack_00000028[3] = piVar3[3];
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar2 < in_stack_00000024);
  }
  return 0;
}


