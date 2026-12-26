
/* ==== FUN_14f0_028a @ 14f0:028a ==== 
 * signature: undefined2 __stdcall16far FUN_14f0_028a(undefined2 * param_1, long * param_2)
 * body: 14f0:028a-14f0:02bc
 */

undefined2 __stdcall16far FUN_14f0_028a(undefined2 *param_1,long *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_14f0_020c(param_1,(long *)param_2,(int)((ulong)param_2 >> 0x10));
  if ((char)uVar1 != '\0') {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  uVar1 = FUN_14f0_010a();
  return uVar1 & 0xff00;
}


