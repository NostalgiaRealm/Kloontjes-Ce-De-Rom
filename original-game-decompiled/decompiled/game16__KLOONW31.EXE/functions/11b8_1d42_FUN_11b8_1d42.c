
/* ==== FUN_11b8_1d42 @ 11b8:1d42 ==== 
 * signature: undefined __stdcall16far FUN_11b8_1d42(undefined4 param_1, long * param_2, undefined4 * param_3)
 * body: 11b8:1d42-11b8:1db9
 */

void __stdcall16far FUN_11b8_1d42(undefined4 param_1,long *param_2,undefined4 *param_3)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 != (long *)0x0) {
      FUN_11c8_00c2((long *)param_2,(int)((ulong)param_2 >> 0x10));
      return;
    }
  }
  else {
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    plVar1 = (long *)*(undefined2 *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 6);
    if (iVar2 != 0 || plVar1 != (long *)0x0) {
      FUN_11c8_00c2(plVar1,iVar2);
    }
    *(undefined4 *)((int)*param_3 + 4) = param_2;
    *(undefined4 *)*param_3 = param_1;
    FUN_15e0_c338(param_3);
    *(undefined4 *)*param_3 = 0;
  }
  return;
}


