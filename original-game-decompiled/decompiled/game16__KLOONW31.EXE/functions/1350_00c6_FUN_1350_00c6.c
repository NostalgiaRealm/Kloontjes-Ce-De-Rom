
/* ==== FUN_1350_00c6 @ 1350:00c6 ==== 
 * signature: undefined __stdcall16far FUN_1350_00c6(long param_1, int * param_2)
 * body: 1350:00c6-1350:0114;1350:0116-1350:0125
 */

void __stdcall16far FUN_1350_00c6(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
  plVar3 = (long *)(iVar2 + 0x3e);
  if (*plVar3 != param_1) {
    lVar1 = *plVar3;
    *(int *)plVar3 = (int)param_1;
    *(undefined2 *)(iVar2 + 0x40) = param_1._2_2_;
    FUN_11f0_014e(param_2,4);
    *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x3e) = lVar1;
    return;
  }
  FUN_11f0_014e(param_2,4);
  return;
}


