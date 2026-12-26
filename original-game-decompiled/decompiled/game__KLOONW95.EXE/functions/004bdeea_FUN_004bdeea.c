
/* ==== FUN_004bdeea @ 004bdeea ==== 
 * signature: undefined __stdcall FUN_004bdeea(undefined4 * param_1, undefined4 * param_2)
 * body: 004bdeea-004bdf24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bdeea(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 10) = uVar1;
  *(undefined4 *)((int)param_2 + 0xe) = uVar2;
  uVar3 = FUN_004ac956((undefined4 *)((int)param_2 + 10),uVar1,param_2 + 1);
  puVar4 = FUN_00503670(uVar3);
  *param_2 = puVar4;
  _DAT_0052e5fc = uVar3;
  return;
}


