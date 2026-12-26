
/* ==== FUN_10f0_0630 @ 10f0:0630 ==== 
 * signature: undefined2 __stdcall16far FUN_10f0_0630(undefined4 param_1)
 * body: 10f0:0630-10f0:06b5
 */

undefined2 __stdcall16far FUN_10f0_0630(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar5 = 0;
  *(undefined2 *)(iVar3 + 0x5a) = 0xffff;
  plVar4 = (long *)0xf798;
  do {
    uVar7 = DAT_1628_1e9a;
    local_6 = (long *)CONCAT22(DAT_1628_1e9a,plVar4);
    if (*plVar4 == 0) {
      piVar8 = FUN_1138_03fc(0x14c);
      iVar2 = (int)((ulong)piVar8 >> 0x10);
      *(int **)local_6 = (int *)piVar8;
      *(int *)((int)plVar4 + 2) = iVar2;
      if (iVar2 != 0 || (int)*local_6 != 0) {
        *(int *)(iVar3 + 0x5a) = iVar5;
        FUN_10f0_03cc(param_1,iVar5);
        uVar1 = *(undefined4 *)(iVar5 * 4 + -0x868);
        uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar5 = (int)uVar1;
        *(int *)(iVar5 + 2) = iVar3;
        *(undefined2 *)(iVar5 + 4) = uVar6;
        break;
      }
    }
    iVar5 = iVar5 + 1;
    plVar4 = plVar4 + 1;
  } while (plVar4 < (long *)0xf898);
  return *(undefined2 *)(iVar3 + 0x5a);
}


