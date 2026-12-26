
/* ==== FUN_1000d110 @ 1000d110 ==== 
 * signature: int __stdcall FUN_1000d110(int param_1, size_t param_2, char * param_3)
 * body: 1000d110-1000d138
 */

int FUN_1000d110(int param_1,size_t param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000b290((LPCSTR)(*(int *)(param_1 + 4) + 0x20),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


