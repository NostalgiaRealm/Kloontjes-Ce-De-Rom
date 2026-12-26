
/* ==== FUN_1410_0290 @ 1410:0290 ==== 
 * signature: long __stdcall16far FUN_1410_0290(long param_1, long param_2, long * param_3)
 * body: 1410:0290-1410:02cc;1410:02ce-1410:02d8
 */

long __stdcall16far FUN_1410_0290(long param_1,long param_2,long *param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if ((((long *)param_3)[1] == 0) && (((long *)param_3)[2] == 0)) {
    if (*param_3 != 0) {
      lVar2 = FUN_1488_0d76(param_1,param_2,(undefined2 *)(undefined2 *)*param_3,
                            (int)((ulong)*param_3 >> 0x10));
      return lVar2;
    }
    return -1;
  }
  return param_2;
}


