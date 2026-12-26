
/* ==== FUN_1510_02a6 @ 1510:02a6 ==== 
 * signature: int __stdcall16far FUN_1510_02a6(int param_1, long param_2, long param_3, long param_4)
 * body: 1510:02a6-1510:02ce
 */

int __stdcall16far FUN_1510_02a6(int param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    return 0;
  }
  iVar1 = FUN_15e8_ccaa(param_1,param_2,param_3,(int)param_4 + -1);
  return iVar1;
}


