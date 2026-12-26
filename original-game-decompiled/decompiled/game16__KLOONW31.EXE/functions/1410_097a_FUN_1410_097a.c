
/* ==== FUN_1410_097a @ 1410:097a ==== 
 * signature: int __stdcall16far FUN_1410_097a(ulong param_1, long * param_2)
 * body: 1410:097a-1410:09ed
 */

int __stdcall16far FUN_1410_097a(ulong param_1,long *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  if (plVar3[1] == 0) {
    if (plVar3[2] != 0) {
      puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x24);
      uVar5 = (*(code *)*puVar1)();
      iVar2 = FUN_1410_0000((int)uVar5,(int)((ulong)uVar5 >> 0x10));
      *(int *)(plVar3 + 9) = iVar2;
      return iVar2;
    }
    if (*param_2 != 0) {
      iVar2 = FUN_15d0_1324(param_1,(int)*param_2,(int)((ulong)*param_2 >> 0x10));
      return iVar2;
    }
  }
  else {
    plVar3[8] = param_1;
  }
  return 0;
}


