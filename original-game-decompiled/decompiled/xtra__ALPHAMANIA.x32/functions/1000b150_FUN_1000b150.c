
/* ==== FUN_1000b150 @ 1000b150 ==== 
 * signature: int __stdcall FUN_1000b150(int param_1, int * param_2)
 * body: 1000b150-1000b196
 */

int FUN_1000b150(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  if (iVar2 != 0) {
    iVar2 = FUN_10006890((void *)(iVar2 + 4),param_2);
    if (iVar2 != 0) {
      FUN_100013d0((void *)**(undefined4 **)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x68),
                   *(int *)(param_1 + 4));
      return 0;
    }
    iVar1 = FUN_1000b1a0(param_1,param_2);
  }
  return iVar1;
}


