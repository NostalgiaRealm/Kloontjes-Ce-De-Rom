
/* ==== FUN_10007670 @ 10007670 ==== 
 * signature: undefined4 __stdcall FUN_10007670(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10007670-1000769f
 */

undefined4 FUN_10007670(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x18) != '\0')) {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3);
    return uVar2;
  }
  return 0x80041090;
}


