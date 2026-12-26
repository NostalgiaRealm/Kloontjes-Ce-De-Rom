
/* ==== FUN_1588_07f0 @ 1588:07f0 ==== 
 * signature: undefined2 __cdecl16far FUN_1588_07f0(undefined4 * param_1)
 * body: 1588:07f0-1588:0806;1588:0808-1588:0834;1588:0836-1588:08f3
 */

undefined2 __cdecl16far FUN_1588_07f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  int local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar7 = 0;
    puVar5 = (undefined2 *)0x0;
  }
  else {
    iVar7 = (int)((ulong)*param_1 >> 0x10);
    puVar5 = (undefined2 *)(undefined2 *)*param_1;
  }
  if (iVar7 != 0 || puVar5 != (undefined2 *)0x0) {
    puVar1 = (undefined4 *)*puVar5;
    uVar2 = puVar5[1];
    local_16 = (undefined4 *)CONCAT22(uVar2,puVar1);
    local_12 = (int *)CONCAT22(iVar7,puVar5 + 2);
    local_18 = 0x47;
    do {
      uVar8 = (undefined2)((ulong)local_12 >> 0x10);
      local_8 = ((int *)local_12)[1];
      piVar6 = (int *)*local_12;
      if (local_8 != 0 || (int *)*local_12 != (int *)0x0) {
        do {
          piVar3 = (int *)*piVar6;
          local_8 = piVar6[1];
          puVar4 = (undefined2 *)((int)*local_16 + 0x10);
          (*(code *)*puVar4)();
          piVar6 = piVar3;
        } while (local_8 != 0 || piVar3 != (int *)0x0);
      }
      local_12 = (int *)CONCAT22(uVar8,(int *)local_12 + 2);
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    puVar4 = (undefined2 *)((int)*puVar1 + 0x10);
    (*(code *)*puVar4)();
    puVar4 = (undefined2 *)((int)*(undefined4 *)CONCAT22(uVar2,puVar1) + 0x10);
    (*(code *)*puVar4)();
    puVar4 = (undefined2 *)((int)*(undefined4 *)CONCAT22(uVar2,puVar1) + 8);
    (*(code *)*puVar4)();
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
    *(undefined2 *)param_1 = 0;
    return 0;
  }
  return 0;
}


