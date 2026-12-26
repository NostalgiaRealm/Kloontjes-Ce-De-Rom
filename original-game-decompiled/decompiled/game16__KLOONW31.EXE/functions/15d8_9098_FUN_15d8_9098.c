
/* ==== FUN_15d8_9098 @ 15d8:9098 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_9098(undefined2 * param_1, int param_2, long param_3)
 * body: 15d8:9098-15d8:90ec
 */

undefined4 __stdcall16far FUN_15d8_9098(undefined2 *param_1,int param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_3 != 0) {
    uVar1 = FUN_1608_d552();
    if ((param_3._2_2_ == 0) && ((uint)param_3 <= uVar1)) {
      if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
        uVar2 = FUN_1608_dc78((uint)param_3);
        *param_1 = (int)uVar2;
        param_1[1] = (int)((ulong)uVar2 >> 0x10);
      }
      FUN_1608_d542((uint)param_3);
      return 0;
    }
  }
  return 0x80040bce;
}


