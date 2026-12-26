
/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: int __stdcall FUN_100017e0(int param_1, LPSTGMEDIUM param_2)
 * body: 100017e0-10001807
 */

int FUN_100017e0(int param_1,LPSTGMEDIUM param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b580(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


