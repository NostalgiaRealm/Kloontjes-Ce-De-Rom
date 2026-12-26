
/* ==== FUN_1350_07c0 @ 1350:07c0 ==== 
 * signature: undefined __stdcall16far FUN_1350_07c0(long param_1, undefined4 * param_2)
 * body: 1350:07c0-1350:080e;1350:0810-1350:081f
 */

void __stdcall16far FUN_1350_07c0(long param_1,undefined4 *param_2)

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
    FUN_1350_05cc(param_2,4);
    *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x3e) = lVar1;
    return;
  }
  FUN_1350_05cc(param_2,4);
  return;
}


