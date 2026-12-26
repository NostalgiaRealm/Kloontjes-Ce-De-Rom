
/* ==== FUN_10007700 @ 10007700 ==== 
 * signature: undefined4 __stdcall FUN_10007700(int param_1, undefined4 param_2)
 * body: 10007700-1000772a
 */

undefined4 FUN_10007700(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_2);
    return uVar2;
  }
  return 0x80041090;
}


