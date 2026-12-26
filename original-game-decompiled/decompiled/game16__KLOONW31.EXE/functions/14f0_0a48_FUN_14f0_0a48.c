
/* ==== FUN_14f0_0a48 @ 14f0:0a48 ==== 
 * signature: uint __stdcall16far FUN_14f0_0a48(ulong * param_1, undefined4 param_2, int param_3)
 * body: 14f0:0a48-14f0:0a6f
 */

uint __stdcall16far FUN_14f0_0a48(ulong *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 <= *(int *)0xbcc2) {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22((int)param_2,param_1),(int)((ulong)param_2 >> 0x10),
                          param_3);
    return uVar1;
  }
  return CONCAT11((char)((uint)param_3 >> 8),1);
}


