
/* ==== FUN_12a8_1b00 @ 12a8:1b00 ==== 
 * signature: undefined __stdcall16far FUN_12a8_1b00(long * param_1, int param_2)
 * body: 12a8:1b00-12a8:1b32;12a8:1b34-12a8:1b7c;12a8:1b7e-12a8:1bbc
 */

/* WARNING: Removing unreachable block (ram,0x12a81b2c) */

void __stdcall16far FUN_12a8_1b00(long *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  int iVar5;
  
  plVar2 = (long *)&DAT_1628_0fc8;
  iVar5 = unaff_SS;
  while ((*(long **)plVar2 != param_1 || (*(int *)((int)plVar2 + 2) != param_2))) {
    plVar1 = plVar2;
    iVar5 = (int)((ulong)*plVar1 >> 0x10);
    plVar2 = (long *)(long *)*plVar1;
    if (iVar5 == 0 && plVar2 == (long *)0x0) {
LAB_12a8_1b96:
      *(undefined4 *)((int)param_1[2] * 4 + -0x2040) = 0;
      FUN_1138_005a((int)param_1,param_2);
      return;
    }
  }
  *(int *)&DAT_1628_0fc6 = *(int *)&DAT_1628_0fc6 + -1;
  *plVar2 = *param_1;
  if (*param_1 == 0) {
    if ((param_1 == (long *)*(int *)&DAT_1628_0fce) &&
       (param_2 == *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2))) {
      *(long **)(undefined4 *)&DAT_1628_0fce = plVar2;
      *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2) = iVar5;
    }
  }
  else {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    *(undefined2 *)(iVar3 + 4) = plVar2;
    *(int *)(iVar3 + 6) = iVar5;
    if ((param_1 == (long *)*(int *)&DAT_1628_0fce) &&
       (param_2 == *(int *)((int)(undefined4 *)&DAT_1628_0fce + 2))) {
      *(long *)&DAT_1628_0fce = *param_1;
    }
  }
  goto LAB_12a8_1b96;
}


