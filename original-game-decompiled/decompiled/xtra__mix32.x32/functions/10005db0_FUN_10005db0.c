
/* ==== FUN_10005db0 @ 10005db0 ==== 
 * signature: int __stdcall FUN_10005db0(int param_1, LONG param_2)
 * body: 10005db0-10005dd3
 */

int FUN_10005db0(int param_1,LONG param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007d40((LPCSTR)(*(int *)(param_1 + 4) + 0x18),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


