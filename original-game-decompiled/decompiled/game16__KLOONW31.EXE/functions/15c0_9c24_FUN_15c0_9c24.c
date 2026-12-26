
/* ==== FUN_15c0_9c24 @ 15c0:9c24 ==== 
 * signature: int __stdcall16far FUN_15c0_9c24(ulong param_1, undefined4 param_2, long * param_3)
 * body: 15c0:9c24-15c0:9c62
 */

int __stdcall16far FUN_15c0_9c24(ulong param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  
  iVar1 = FUN_15d0_fb34(param_3);
  if (iVar1 == 0) {
    iVar1 = PEEKMESSAGE((uint *)&UINT_1628_15d0,param_1,param_2,param_3);
  }
  if ((param_1 & 2) == 0) {
    YIELD();
  }
  return iVar1;
}


