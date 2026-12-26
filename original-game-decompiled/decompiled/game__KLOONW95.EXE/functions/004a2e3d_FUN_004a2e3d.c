
/* ==== FUN_004a2e3d @ 004a2e3d ==== 
 * signature: undefined __stdcall FUN_004a2e3d(int param_1)
 * body: 004a2e3d-004a2e9c
 */

void FUN_004a2e3d(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((0 < *(short *)(param_1 + 0x10)) || (*(char *)(param_1 + 0x12) != '\0')) {
    bVar2 = true;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)(*piVar1 + 0x16) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_004a2830(param_1,*(int **)(*piVar1 + 0x12),'\0');
  }
  *(undefined1 *)(*piVar1 + 0x16) = 0;
  *(undefined2 *)(*piVar1 + 2) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (DAT_005299bc != '\0') {
    DAT_005299bc = '\0';
    FUN_004a1e7f(5);
  }
  return;
}


