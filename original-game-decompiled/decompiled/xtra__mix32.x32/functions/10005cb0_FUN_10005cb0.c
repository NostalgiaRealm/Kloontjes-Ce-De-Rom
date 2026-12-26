
/* ==== FUN_10005cb0 @ 10005cb0 ==== 
 * signature: int __stdcall FUN_10005cb0(int param_1, int * param_2)
 * body: 10005cb0-10005d19
 */

int FUN_10005cb0(int param_1,int *param_2)

{
  int iVar1;
  int iStack_8;
  
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_10007b50((byte *)(*(int *)(param_1 + 4) + 0x18),(byte *)0x0);
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10007b50((byte *)(*(int *)(iStack_8 + 4) + 0x18),&stack0xfffffef0);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return 0;
}


