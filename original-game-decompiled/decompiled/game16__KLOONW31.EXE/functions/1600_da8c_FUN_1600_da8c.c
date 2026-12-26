
/* ==== FUN_1600_da8c @ 1600:da8c ==== 
 * signature: undefined2 __stdcall16far FUN_1600_da8c(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 * param_4)
 * body: 1600:da8c-1600:dae7
 */

undefined2 __stdcall16far
FUN_1600_da8c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 extraout_AH;
  int iVar3;
  uint *puVar4;
  
  puVar4 = FUN_1600_dae8((int *)0x3,0);
  *param_4 = (uint *)puVar4;
  ((undefined2 *)param_4)[1] = (int)((ulong)puVar4 >> 0x10);
  puVar4 = FUN_1600_dae8((int *)0x8,0);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined4 *)*puVar4;
  uVar2 = ((uint *)puVar4)[1];
  *param_3 = *puVar1;
  ((undefined4 *)param_3)[1] = puVar1[1];
  FUN_1130_0c8e((long *)(uint *)puVar4,iVar3);
  return CONCAT11(extraout_AH,1);
}


