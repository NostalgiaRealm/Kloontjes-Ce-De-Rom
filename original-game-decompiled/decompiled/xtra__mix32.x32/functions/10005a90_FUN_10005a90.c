
/* ==== FUN_10005a90 @ 10005a90 ==== 
 * signature: int __stdcall FUN_10005a90(int param_1, int * param_2, char * param_3)
 * body: 10005a90-10005b09
 */

int FUN_10005a90(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *unaff_retaddr;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007870((char *)0x0,param_3,(LPSTR)(*(int *)(param_1 + 4) + 0x18));
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007870(&stack0xfffffef0,unaff_retaddr,(LPSTR)(*(int *)(iStack_8 + 4) + 0x18));
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}


