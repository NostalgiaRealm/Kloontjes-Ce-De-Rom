
/* ==== FUN_10006af0 @ 10006af0 ==== 
 * signature: int __stdcall FUN_10006af0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int * param_5, undefined4 * param_6)
 * body: 10006af0-10006c75
 */

int FUN_10006af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                int *param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_ESI;
  bool bVar3;
  undefined4 unaff_retaddr;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  piVar1 = *(int **)(param_1[1] + 0x1c);
  if (piVar1 == (int *)0x0) {
    return -0x7ffbef70;
  }
  iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_c);
  if (iVar2 != 0) {
    return iVar2;
  }
  bVar3 = true;
  if ((((param_5 == (int *)0x0) ||
       (iVar2 = (**(code **)*param_1)(param_1,&DAT_10018080,param_5), iVar2 == 0)) &&
      (iVar2 = FUN_10006ce0(param_1), iVar2 == 0)) &&
     (iVar2 = thunk_FUN_10005d10(*(int **)(param_1[1] + 0x2c)), iVar2 == 0)) {
    if (param_5 != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))(unaff_ESI);
      *(int **)(*param_5 + 0xc) = unaff_ESI;
    }
    iVar2 = (**(code **)(*unaff_ESI + 0xc))
                      (unaff_ESI,unaff_retaddr,param_1,*(undefined4 *)(param_1[1] + 0x38));
    bVar3 = *(char *)(param_1[1] + 0x18) == '\0';
    if (iVar2 == 0) {
      if (*(char *)(param_1[1] + 0x18) == '\0') {
        *param_4 = unaff_ESI;
      }
      return 0;
    }
    if (param_5 == (int *)0x0) goto LAB_10006c12;
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    *(undefined4 *)(*param_5 + 0xc) = 0;
  }
  if ((param_5 != (int *)0x0) && (piVar1 = (int *)*param_5, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_5 = 0;
  }
LAB_10006c12:
  if (unaff_EBX != (int *)0x0) {
    *(undefined4 *)(*unaff_EBX + 0x100c) = 3;
    *(int *)(*unaff_EBX + 0x1010) = iVar2;
    *(undefined1 *)(*unaff_EBX + 0x101c) = 1;
  }
  if (bVar3) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar2;
}


