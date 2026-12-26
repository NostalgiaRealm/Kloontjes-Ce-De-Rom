
/* ==== FUN_15d0_fb34 @ 15d0:fb34 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_fb34(long * param_1)
 * body: 15d0:fb34-15d0:fba7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_15d0_fb34(long *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  long *plVar5;
  long *plVar6;
  undefined2 uVar7;
  
  uVar4 = 0;
  if (_DAT_1628_0336 != 0) {
    FUN_15d0_f94c(&DAT_1628_033a,(long *)&DAT_1628_0336,(uint *)&UINT_1628_1628);
    uVar4 = DAT_1628_033a._2_2_;
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    plVar6 = (long *)param_1;
    plVar5 = (long *)DAT_1628_033a;
    for (iVar3 = 4; plVar5 = plVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      plVar1 = plVar6;
      plVar6 = plVar6 + 1;
      *plVar1 = *plVar5;
    }
    *(int *)plVar6 = (int)*plVar5;
    lVar2 = *DAT_1628_033a;
    FUN_15d0_fa06((long *)&DAT_1628_033a,(long *)&DAT_1628_0336,(uint *)&UINT_1628_1628);
    if (lVar2 == 0) {
      DAT_1628_033e = 0;
    }
    uVar4 = 1;
    _DAT_1628_0336 = lVar2;
  }
  return uVar4;
}


