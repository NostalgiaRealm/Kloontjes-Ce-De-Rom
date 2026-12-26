
/* ==== FUN_10006d50 @ 10006d50 ==== 
 * signature: int __stdcall FUN_10006d50(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006d50-10006eab
 */

int FUN_10006d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  int *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  *in_stack_0000001c = 0;
  *in_stack_00000020 = 0;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_c);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((((in_stack_0000001c == (int *)0x0) ||
       (iVar2 = (**(code **)*param_1)(param_1,&DAT_10018080), iVar2 == 0)) &&
      (iVar2 = FUN_10006ce0(param_1), iVar2 == 0)) &&
     ((iVar2 = thunk_FUN_10005d10(*(int **)(param_1[1] + 0x2c)), iVar2 == 0 &&
      (iVar2 = (**(code **)(*unaff_ESI + 0x14))
                         (unaff_ESI,unaff_retaddr,param_3,param_1,param_2,
                          *(undefined4 *)(param_1[1] + 0x38)), iVar2 == 0)))) {
    if (in_stack_0000001c != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))(unaff_ESI);
      *(int **)(*in_stack_0000001c + 0xc) = unaff_ESI;
    }
    if (*(char *)(param_1[1] + 0x18) == '\0') {
      *in_stack_00000020 = unaff_ESI;
    }
    return 0;
  }
  if ((in_stack_0000001c != (int *)0x0) &&
     (piVar1 = (int *)*in_stack_0000001c, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *in_stack_0000001c = 0;
  }
  if (unaff_EBX != (int *)0x0) {
    *(undefined4 *)(*unaff_EBX + 0x100c) = 3;
    *(int *)(*unaff_EBX + 0x1010) = iVar2;
    *(undefined1 *)(*unaff_EBX + 0x101c) = 1;
  }
  (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  return iVar2;
}


