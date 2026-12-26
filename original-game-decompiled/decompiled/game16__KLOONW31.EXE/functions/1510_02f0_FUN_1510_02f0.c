
/* ==== FUN_1510_02f0 @ 1510:02f0 ==== 
 * signature: int __stdcall16far FUN_1510_02f0(int param_1, undefined4 param_2, long param_3)
 * body: 1510:02f0-1510:0314
 */

int __stdcall16far FUN_1510_02f0(int param_1,undefined4 param_2,long param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_15e8_cdfe(param_1,param_2,(int)param_3 + -1);
  return iVar1;
}


