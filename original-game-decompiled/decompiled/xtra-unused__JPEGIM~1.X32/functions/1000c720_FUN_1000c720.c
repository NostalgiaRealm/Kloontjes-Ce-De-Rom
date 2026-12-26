
/* ==== FUN_1000c720 @ 1000c720 ==== 
 * signature: int __cdecl FUN_1000c720(int param_1, int param_2)
 * body: 1000c720-1000c74e
 */

int __cdecl FUN_1000c720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if ((iVar2 < *(int *)(param_1 + 0x1c)) && (0 < *(int *)(param_1 + 0x18))) {
        iVar1 = param_1;
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}


