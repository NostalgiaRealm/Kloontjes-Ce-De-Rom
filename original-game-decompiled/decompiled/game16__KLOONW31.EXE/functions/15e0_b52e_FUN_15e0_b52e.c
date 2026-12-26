
/* ==== FUN_15e0_b52e @ 15e0:b52e ==== 
 * signature: undefined4 * __stdcall16far FUN_15e0_b52e(undefined4 * param_1, undefined4 param_2, undefined * param_3, undefined2 param_4, undefined4 param_5, undefined4 * param_6, undefined2 param_7)
 * body: 15e0:b52e-15e0:b5d1
 */

undefined4 * __stdcall16far
FUN_15e0_b52e(undefined4 *param_1,undefined4 param_2,undefined *param_3,undefined2 param_4,
             undefined4 param_5,undefined4 *param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar2 = param_6;
  puVar1 = (undefined2 *)((int)*(undefined4 *)param_6[3] + 0xc);
  puVar5 = (undefined4 *)(*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined4 *)puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    *param_1 = 0x80040002;
  }
  else {
    *puVar5 = param_2;
    *(undefined4 **)(puVar3 + 1) = puVar2;
    *(undefined2 *)((int)puVar3 + 6) = param_7;
    puVar3[2] = 1;
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)();
    DAT_1628_0514 = DAT_1628_0514 + 1;
    uVar6 = (*(code *)param_3)();
    *(int *)param_1 = (int)uVar6;
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar6 >> 0x10);
  }
  return puVar5;
}


