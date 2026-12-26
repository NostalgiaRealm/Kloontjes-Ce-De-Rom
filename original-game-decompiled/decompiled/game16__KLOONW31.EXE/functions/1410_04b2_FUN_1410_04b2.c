
/* ==== FUN_1410_04b2 @ 1410:04b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1410_04b2(long * param_1)
 * body: 1410:04b2-1410:052a;1410:052c-1410:0551
 */

undefined2 __stdcall16far FUN_1410_04b2(long *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  if (plVar4[1] == 0) {
    if ((plVar4[2] == 0) && (*param_1 != 0)) {
      uVar5 = FUN_15d0_0000((int)*param_1,(int)((ulong)*param_1 >> 0x10));
      return uVar5;
    }
  }
  else {
    FUN_11d0_01fc((undefined4 *)(undefined4 *)plVar4[1],(int)((ulong)plVar4[1] >> 0x10));
    if (0 < plVar4[7]) {
      piVar2 = (int *)plVar4[1];
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + (int)plVar4[7];
      *(long *)(iVar3 + -4) = *(long *)(*piVar2 + 8) - plVar4[7];
      uVar6 = FUN_1148_1bb8(*(undefined4 *)(iVar3 + -4));
      *(undefined2 *)(iVar3 + -4) = (int)uVar6;
      *(undefined2 *)(iVar3 + -2) = (int)((ulong)uVar6 >> 0x10);
    }
  }
  return 0;
}


