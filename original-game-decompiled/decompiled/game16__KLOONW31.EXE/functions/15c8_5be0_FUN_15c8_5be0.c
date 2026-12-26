
/* ==== FUN_15c8_5be0 @ 15c8:5be0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_5be0(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:5be0-15c8:5c40
 */

/* WARNING: Removing unreachable block (ram,0x15c85c11) */

void __stdcall16far FUN_15c8_5be0(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  plVar1 = (long *)*(undefined2 *)((int)param_1 + 10);
  iVar2 = *(int *)(param_1 + 3);
  *(undefined4 *)((int)param_1 + 10) = 0;
  lVar3 = FUN_1018_03ac((long *)CONCAT22(iVar2,plVar1));
  if (1 < lVar3) {
    *(undefined2 *)((int)*param_1 + 0x18) = *(undefined2 *)*plVar1;
  }
  FUN_1080_0d48(plVar1,iVar2);
  FUN_13e0_0d8e(param_1,param_2);
  return;
}


