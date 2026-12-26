
/* ==== FUN_1608_7452 @ 1608:7452 ==== 
 * signature: undefined __stdcall16far FUN_1608_7452(long * param_1, undefined2 param_2, long * param_3)
 * body: 1608:7452-1608:74aa
 */

void __stdcall16far FUN_1608_7452(long *param_1,undefined2 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined2 *puVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  byte local_108 [262];
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  plVar5 = param_1;
  plVar6 = (long *)param_3;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar2 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_108),(long *)CONCAT22(param_2,param_1));
  puVar3 = (undefined2 *)((int)*(undefined4 *)((long *)param_3)[0x46] + 0xc);
  uVar8 = (*(code *)*puVar3)();
  FUN_1608_70c6((uint)uVar8,(int)((ulong)uVar8 >> 0x10));
  return;
}


