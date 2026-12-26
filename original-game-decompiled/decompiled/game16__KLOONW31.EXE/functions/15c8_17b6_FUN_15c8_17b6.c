
/* ==== FUN_15c8_17b6 @ 15c8:17b6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_17b6(int * param_1)
 * body: 15c8:17b6-15c8:18b2
 */

void __stdcall16far FUN_15c8_17b6(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  long *plVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  long *plVar8;
  undefined4 *local_a;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (uint *)param_1;
  piVar1 = (int *)*param_1;
  uVar2 = puVar6[1];
  if (puVar6[3] != 0) {
    plVar8 = (long *)FUN_15c0_e26a((int)*(undefined4 *)(puVar6 + 2));
    iVar5 = (int)((ulong)plVar8 >> 0x10);
    plVar4 = (long *)plVar8;
    if ((iVar5 != 0 || plVar4 != (long *)0x0) && (*plVar8 != 0)) {
      FUN_1488_0ccc((undefined2 *)(undefined2 *)*plVar8,(uint)((ulong)*plVar8 >> 0x10),(int)piVar1,
                    uVar2);
    }
    puVar3 = *(undefined4 **)piVar1;
    if (((iVar5 != 0 || plVar4 != (long *)0x0) && (plVar4[1] != 0)) &&
       (local_a = (undefined4 *)puVar3, piVar1[1] != 0 || local_a != (undefined4 *)0x0)) {
      FUN_1510_079e((long *)*(undefined4 *)((int)*puVar3 + 4));
      *(undefined4 *)((int)*puVar3 + 4) = 0;
    }
    FUN_15c0_f250(0,0,(int *)CONCAT22(uVar2,piVar1));
    FUN_15c0_f160(0,0,(int *)CONCAT22(uVar2,piVar1));
  }
  puVar6[4] = 0x10;
  FUN_1040_05c2(puVar6,uVar7);
  FUN_15c0_f584(*(long **)piVar1);
  FUN_15c8_04a0((undefined2 *)*(undefined2 **)param_1,(int)((ulong)*(undefined2 **)param_1 >> 0x10),
                *(undefined4 *)(puVar6 + 2));
  FUN_15d0_d900(*(undefined4 *)(puVar6 + 2),*(undefined4 *)0x4660);
  return;
}


