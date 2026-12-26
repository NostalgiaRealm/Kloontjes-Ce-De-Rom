
/* ==== FUN_15e0_f3e4 @ 15e0:f3e4 ==== 
 * signature: long __stdcall16far FUN_15e0_f3e4(undefined4 * param_1, long * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15e0:f3e4-15e0:f494;15e0:f496-15e0:f4fc;15e0:f4fe-15e0:f566;15e0:f568-15e0:f594
 */

long __stdcall16far
FUN_15e0_f3e4(undefined4 *param_1,long *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  long local_a;
  
  puVar1 = (undefined2 *)((int)*param_3 + 0x20);
  uVar6 = (*(code *)*puVar1)();
  uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  iVar4 = (int)uVar6 * 4;
  iVar3 = *(int *)(iVar2 + 0x50) + iVar2;
  local_a = *(long *)(iVar3 + iVar4);
  iVar3 = *(int *)(iVar3 + iVar4 + 2);
  iVar4 = (int)local_a;
  if (*(long *)(iVar2 + 0x1c) == 2) {
    while( true ) {
      if ((iVar4 == -1) && (iVar3 == -1)) goto LAB_15e0_f577;
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      iVar3 = (*(int *)(iVar3 + 8) + 0x18) * (int)local_a + *(int *)(iVar3 + 0x54) + iVar3;
      if ((*(long *)(iVar3 + 0x18) == *param_2) && (*(long *)(iVar3 + 0x1c) == ((long *)param_2)[1])
         ) break;
      local_a = *(long *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      iVar4 = (int)local_a;
    }
  }
  else if (*(long *)((int)*param_3 + 0x1c) == 1) {
    while( true ) {
      if ((iVar4 == -1) && (iVar3 == -1)) goto LAB_15e0_f577;
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      iVar3 = (*(int *)(iVar3 + 8) + 0x18) * (int)local_a + *(int *)(iVar3 + 0x54) + iVar3;
      if (*(long *)(iVar3 + 0x18) == *param_2) break;
      local_a = *(long *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      iVar4 = (int)local_a;
    }
  }
  else {
    while( true ) {
      if ((iVar4 == -1) && (iVar3 == -1)) goto LAB_15e0_f577;
      uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      iVar3 = (*(int *)(iVar3 + 8) + 0x18) * (int)local_a + *(int *)(iVar3 + 0x54) + iVar3;
      puVar1 = (undefined2 *)((int)*param_3 + 0x1c);
      lVar7 = (*(code *)*puVar1)();
      if (lVar7 == 0) break;
      local_a = *(long *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      iVar4 = (int)local_a;
    }
  }
  FUN_15e0_f076(local_a,(undefined4 *)CONCAT22(param_4,param_3));
LAB_15e0_f577:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar6;
  }
  return local_a;
}


