
/* ==== FUN_1410_02da @ 1410:02da ==== 
 * signature: int __stdcall16far FUN_1410_02da(long param_1, long param_2, long * param_3)
 * body: 1410:02da-1410:0314
 */

int __stdcall16far FUN_1410_02da(long param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (((((long *)param_3)[1] == 0) && (((long *)param_3)[2] == 0)) && (*param_3 != 0)) {
    iVar1 = FUN_1488_0de0(param_1,param_2,(undefined2 *)(undefined2 *)*param_3,
                          (int)((ulong)*param_3 >> 0x10));
    return iVar1;
  }
  return 0;
}


