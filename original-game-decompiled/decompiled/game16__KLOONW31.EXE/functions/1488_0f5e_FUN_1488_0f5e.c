
/* ==== FUN_1488_0f5e @ 1488:0f5e ==== 
 * signature: undefined4 __stdcall16far FUN_1488_0f5e(long param_1, long param_2, undefined2 * param_3, int param_4)
 * body: 1488:0f5e-1488:0f74;1488:0f76-1488:0f9f
 */

undefined4 __stdcall16far FUN_1488_0f5e(long param_1,long param_2,undefined2 *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  
  if ((param_4 != 0 || param_3 != (undefined2 *)0x0) &&
     (lVar1 = FUN_1078_06d2(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3)), lVar1 != -1))
  {
    uVar2 = FUN_15d0_1972(lVar1,(undefined2 *)CONCAT22(param_4,param_3));
    return uVar2;
  }
  return 0;
}


