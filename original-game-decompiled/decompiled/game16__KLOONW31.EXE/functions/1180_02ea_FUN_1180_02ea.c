
/* ==== FUN_1180_02ea @ 1180:02ea ==== 
 * signature: undefined __stdcall16far FUN_1180_02ea(undefined4 param_1, long * param_2, uint param_3)
 * body: 1180:02ea-1180:0322
 */

void __stdcall16far FUN_1180_02ea(undefined4 param_1,long *param_2,uint param_3)

{
  if (*param_2 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_2,param_3);
  }
  FUN_1608_33b6((char *)CONCAT22((int)((ulong)param_1 >> 0x10),(char *)((int)param_1 + 1)),
                (long *)CONCAT22(param_3,param_2));
  return;
}


