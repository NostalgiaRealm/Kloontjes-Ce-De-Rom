
/* ==== FUN_15d8_f89e @ 15d8:f89e ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_f89e(undefined4 param_1, undefined4 param_2, ulong param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 15d8:f89e-15d8:f8ca
 */

undefined2 __cdecl16far
FUN_15d8_f89e(undefined4 param_1,undefined4 param_2,ulong param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  lVar2 = FUN_1448_0a22(param_5,param_4,param_3,param_2,
                        (int *)CONCAT22((int)((ulong)uVar1 >> 0x10),(int *)((int)uVar1 + 0x18)));
  return (int)lVar2;
}


