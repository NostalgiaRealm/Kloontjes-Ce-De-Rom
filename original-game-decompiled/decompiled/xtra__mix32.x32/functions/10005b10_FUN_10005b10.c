
/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: int __stdcall FUN_10005b10(int param_1, int * param_2)
 * body: 10005b10-10005b79
 */

int FUN_10005b10(int param_1,int *param_2)

{
  int iVar1;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007910((char *)0x0,(char *)(*(int *)(param_1 + 4) + 0x18));
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007910(&stack0xfffffef0,(char *)(*(int *)(iStack_8 + 4) + 0x18));
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}


