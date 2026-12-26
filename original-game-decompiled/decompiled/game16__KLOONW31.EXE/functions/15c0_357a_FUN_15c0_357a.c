
/* ==== FUN_15c0_357a @ 15c0:357a ==== 
 * signature: uint * __stdcall16far FUN_15c0_357a(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:357a-15c0:35bd
 */

uint * __stdcall16far FUN_15c0_357a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1[3] >> 0x10);
  iVar1 = (int)param_1[3];
  if (*(long *)(iVar1 + 0x14) == 0) {
    FUN_10c0_0000(*(undefined4 *)((int)*param_1 + 4));
  }
  puVar3 = FUN_15c0_220c(*(long *)(iVar1 + 0x14),(undefined4 *)CONCAT22(param_2,param_1));
  return puVar3;
}


