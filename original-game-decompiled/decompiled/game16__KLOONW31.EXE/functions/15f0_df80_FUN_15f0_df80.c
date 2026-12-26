
/* ==== FUN_15f0_df80 @ 15f0:df80 ==== 
 * signature: undefined __stdcall16far FUN_15f0_df80(undefined4 * param_1, undefined4 * param_2, long param_3)
 * body: 15f0:df80-15f0:dfe0;15f0:dfe2-15f0:dff3
 */

void __stdcall16far FUN_15f0_df80(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  long *plVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  puVar3 = FUN_15f0_dd24(param_1,*(undefined4 *)((int)*param_1 + 8));
  if (param_1 != (undefined4 *)0x0) {
    plVar1 = (long *)((int)*param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    FUN_15f0_e7f0((long *)puVar3,0,param_2,param_3);
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    if (*(long *)((int)(undefined4 *)param_2 + 2) == 0) {
      *(undefined2 *)param_2 = 3;
      *(undefined4 *)((int)(undefined4 *)param_2 + 2) = puVar3;
      return;
    }
    *(undefined2 *)param_2 = 4;
    FUN_1058_0774((long *)puVar3);
  }
  return;
}


