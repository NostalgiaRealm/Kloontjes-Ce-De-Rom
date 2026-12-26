
/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: int __stdcall FUN_100023c0(int param_1, int * param_2, LPCSTR param_3)
 * body: 100023c0-100023f6
 */

int FUN_100023c0(int param_1,int *param_2,LPCSTR param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000c170(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


