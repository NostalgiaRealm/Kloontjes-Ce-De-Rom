
/* ==== FUN_1368_02ba @ 1368:02ba ==== 
 * signature: undefined __stdcall16far FUN_1368_02ba(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1368:02ba-1368:0317
 */

void __stdcall16far FUN_1368_02ba(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  int *piVar4;
  undefined2 uVar5;
  
  piVar3 = (int *)*param_3;
  piVar4 = (int *)piVar3;
  uVar5 = (undefined2)((ulong)piVar3 >> 0x10);
  FUN_1090_0508((int)piVar4,uVar5);
  *piVar3 = 2;
  puVar1 = (undefined4 *)*(int *)&DAT_1628_2aa4;
  uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_2aa4 + 2);
  *(undefined4 *)(piVar4 + 10) = *puVar1;
  *(undefined4 *)(piVar4 + 0xc) = puVar1[1];
  *(undefined4 *)(piVar4 + 0xf) = *param_1;
  piVar4[0x11] = *(int *)(param_1 + 1);
  FUN_1080_04d0(piVar3);
  return;
}


