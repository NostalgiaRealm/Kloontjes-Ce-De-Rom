
/* ==== FUN_1000c750 @ 1000c750 ==== 
 * signature: int __cdecl FUN_1000c750(int param_1, int param_2)
 * body: 1000c750-1000c775
 */

int __cdecl FUN_1000c750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar1 = param_1;
        iVar2 = *(int *)(param_1 + 0x18);
      }
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}


