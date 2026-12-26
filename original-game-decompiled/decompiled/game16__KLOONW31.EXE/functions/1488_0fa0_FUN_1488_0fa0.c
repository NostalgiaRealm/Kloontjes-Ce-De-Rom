
/* ==== FUN_1488_0fa0 @ 1488:0fa0 ==== 
 * signature: undefined4 __stdcall16far FUN_1488_0fa0(long param_1, long param_2, undefined2 * param_3, int param_4)
 * body: 1488:0fa0-1488:0fb6;1488:0fb8-1488:0fe1
 */

undefined4 __stdcall16far FUN_1488_0fa0(long param_1,long param_2,undefined2 *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  
  if ((param_4 != 0 || param_3 != (undefined2 *)0x0) &&
     (lVar1 = FUN_1078_06d2(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3)), lVar1 != -1))
  {
    uVar2 = FUN_15d0_1af0(lVar1,(int)param_3,param_4);
    return uVar2;
  }
  return 0;
}


