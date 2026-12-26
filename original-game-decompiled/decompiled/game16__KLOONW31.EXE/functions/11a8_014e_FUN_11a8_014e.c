
/* ==== FUN_11a8_014e @ 11a8:014e ==== 
 * signature: undefined __stdcall16far FUN_11a8_014e(undefined4 * param_1, undefined2 param_2)
 * body: 11a8:014e-11a8:01d5
 */

void __stdcall16far FUN_11a8_014e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 local_a;
  
  puVar1 = (undefined4 *)*param_1;
  uVar7 = FUN_1148_1bb8(*puVar1);
  *(int *)puVar1 = (int)uVar7;
  *(undefined2 *)((int)(undefined4 *)puVar1 + 2) = (int)((ulong)uVar7 >> 0x10);
  piVar2 = (int *)*param_1;
  uVar6 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar4 = (int *)((int)(int *)piVar2 + *piVar2);
  iVar3 = FUN_1148_1a6c(*piVar4);
  *piVar4 = iVar3;
  if (-1 < *piVar4) {
    piVar5 = piVar4 + 1;
    local_a = (int *)CONCAT22(uVar6,piVar4);
    iVar3 = 0;
    do {
      uVar7 = FUN_1148_1bb8(*(undefined4 *)piVar5);
      *piVar5 = (int)uVar7;
      piVar5[1] = (int)((ulong)uVar7 >> 0x10);
      piVar5 = piVar5 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *local_a);
  }
  return;
}


