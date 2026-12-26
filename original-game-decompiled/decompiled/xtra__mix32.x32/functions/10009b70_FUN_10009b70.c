
/* ==== FUN_10009b70 @ 10009b70 ==== 
 * signature: undefined4 __stdcall FUN_10009b70(int param_1)
 * body: 10009b70-10009bcc
 */

undefined4 FUN_10009b70(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 300) == '\0') {
    return 0x80040050;
  }
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
    (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(*(int **)(param_1 + 0x120));
    (**(code **)(**(int **)(param_1 + 0x120) + 8))(*(int **)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  *(undefined1 *)(param_1 + 300) = 0;
  return 0;
}


