
/* ==== FUN_00427e10 @ 00427e10 ==== 
 * signature: int __stdcall FUN_00427e10(int param_1)
 * body: 00427e10-00427e37
 */

int FUN_00427e10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x14) == '\x01') {
      FUN_00427ea7(param_1);
    }
    FUN_004b5801(param_1);
  }
  return iVar1;
}


