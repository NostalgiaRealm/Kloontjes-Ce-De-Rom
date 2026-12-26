
/* ==== FUN_11b8_1d08 @ 11b8:1d08 ==== 
 * signature: int * __stdcall16far FUN_11b8_1d08(long param_1, long * param_2, byte * param_3)
 * body: 11b8:1d08-11b8:1d2c;11b8:1d2e-11b8:1d41
 */

int * __stdcall16far FUN_11b8_1d08(long param_1,long *param_2,byte *param_3)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = FUN_1180_0974(param_1,param_2,param_3);
  if (lVar1 != -1) {
    piVar2 = FUN_1200_06fe(param_1,lVar1,(undefined4 *)DAT_1628_26b4,
                           (int)((ulong)DAT_1628_26b4 >> 0x10));
    return piVar2;
  }
  return (int *)0x0;
}


