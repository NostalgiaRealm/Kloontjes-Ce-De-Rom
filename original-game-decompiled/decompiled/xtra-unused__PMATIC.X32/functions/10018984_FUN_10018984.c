
/* ==== FUN_10018984 @ 10018984 ==== 
 * signature: int __cdecl FUN_10018984(uint param_1, char * param_2, uint param_3)
 * body: 10018984-100189db
 */

int __cdecl FUN_10018984(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_10035be8) {
    FUN_10016167(param_1 + 0x42);
    iVar2 = FUN_100189dc(param_1,param_2,param_3);
    FUN_100161cf(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    pDVar1 = FUN_10014d2e();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}


