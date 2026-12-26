
/* ==== FUN_00447356 @ 00447356 ==== 
 * signature: undefined4 __stdcall FUN_00447356(int param_1, undefined4 * param_2)
 * body: 00447356-0044738c
 */

undefined4 FUN_00447356(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 + 0xfa8;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x18;
    piVar2 = *(int **)(param_1 + 8);
  }
  else {
    piVar2 = *(int **)(param_1 + 0xc);
  }
  FUN_004e794e(piVar2,*(int *)(iVar1 + 4),0,param_2);
  return 0;
}


