
/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined4 __stdcall FUN_100037c0(int param_1, undefined4 * param_2)
 * body: 100037c0-100037f1
 */

undefined4 FUN_100037c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  if (*(int *)(iVar1 + 0x18) == 2) {
    piVar2 = *(int **)(iVar1 + 0x30);
    *param_2 = piVar2;
    (**(code **)(*piVar2 + 4))(piVar2);
    return 0;
  }
  return 0x800412e5;
}


