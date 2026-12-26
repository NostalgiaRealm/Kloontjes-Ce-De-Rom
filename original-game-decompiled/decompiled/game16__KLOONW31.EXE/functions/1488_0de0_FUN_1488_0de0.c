
/* ==== FUN_1488_0de0 @ 1488:0de0 ==== 
 * signature: int __stdcall16far FUN_1488_0de0(long param_1, long param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1488:0de0-1488:0e2a;1488:0e2c-1488:0e32
 */

int __stdcall16far FUN_1488_0de0(long param_1,long param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1078_06d2(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3));
  if (lVar2 != -1) {
    FUN_15e0_6532(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3));
    iVar1 = FUN_15c8_f020(lVar2,(undefined2 *)CONCAT22(param_4,param_3));
    return iVar1;
  }
  return 0;
}


