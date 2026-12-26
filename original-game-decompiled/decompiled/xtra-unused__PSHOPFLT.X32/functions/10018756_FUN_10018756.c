
/* ==== FUN_10018756 @ 10018756 ==== 
 * signature: int __cdecl FUN_10018756(uint param_1, char * param_2, uint param_3)
 * body: 10018756-100187ad
 */

int __cdecl FUN_10018756(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    iVar2 = FUN_100187ae(param_1,param_2,param_3);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}


