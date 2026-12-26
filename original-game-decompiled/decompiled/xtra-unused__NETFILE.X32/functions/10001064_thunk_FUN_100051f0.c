
/* ==== thunk_FUN_100051f0 @ 10001064 ==== 
 * signature: int __stdcall thunk_FUN_100051f0(int param_1, int * param_2)
 * body: 10001064-10001068
 * thunk to: FUN_100051f0
 */

int thunk_FUN_100051f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar2 = *(int *)(iVar1 + 0x6c);
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0x74);
    if (-1 < iVar1) {
      *param_2 = iVar1;
      return 0;
    }
    iVar2 = -0x7ffbed20;
  }
  return iVar2;
}


