
/* ==== FUN_15e0_60b0 @ 15e0:60b0 ==== 
 * signature: ulong __stdcall16far FUN_15e0_60b0(long * param_1, long * param_2, undefined4 param_3)
 * body: 15e0:60b0-15e0:60fe
 */

ulong __stdcall16far FUN_15e0_60b0(long *param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_3 >> 0x10);
  uVar1 = FUN_15e0_9f06((int *)0x0,0,param_1,0,0,(long *)CONCAT22((int)param_3,param_2),iVar2,
                        DAT_1628_2592);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)
     ((int)*DAT_1628_0bea + *(int *)(iVar2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168
     + 0x13) = 0;
  }
  return uVar1;
}


