
/* ==== FUN_10009710 @ 10009710 ==== 
 * signature: int __cdecl FUN_10009710(int param_1, int param_2)
 * body: 10009710-100097ea
 */

int __cdecl FUN_10009710(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(char *)(param_1 + 0x130) != '\0') {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(char *)(param_1 + 0x12d) != '\0') {
    FUN_10007af0((LPCSTR)(param_1 + 0x1c));
    *(undefined1 *)(param_1 + 0x12d) = 0;
  }
  if (0xffff < param_2) {
    iVar2 = FUN_100096c0(*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_2,(LPCSTR)(param_1 + 0x1c)
                        );
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined1 *)(param_1 + 0x12d) = 1;
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_2);
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    return -0x7ffbfffe;
  }
  *(undefined1 *)(param_1 + 0x130) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < param_2) {
    *(undefined1 *)(param_1 + 0x131) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x131) = 1;
  return 0;
}


