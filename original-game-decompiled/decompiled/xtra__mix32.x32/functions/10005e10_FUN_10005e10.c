
/* ==== FUN_10005e10 @ 10005e10 ==== 
 * signature: int __stdcall FUN_10005e10(int param_1, DWORD * param_2, DWORD * param_3)
 * body: 10005e10-10005e38
 */

int FUN_10005e10(int param_1,DWORD *param_2,DWORD *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007e00((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


