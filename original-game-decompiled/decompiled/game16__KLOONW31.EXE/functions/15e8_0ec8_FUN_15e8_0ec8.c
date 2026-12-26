
/* ==== FUN_15e8_0ec8 @ 15e8:0ec8 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0ec8(undefined2 * param_1, undefined2 * param_2, undefined2 param_3)
 * body: 15e8:0ec8-15e8:0f09
 */

void __stdcall16far FUN_15e8_0ec8(undefined2 *param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined2 uVar5;
  
  uVar5 = param_3;
  uVar3 = GLOBALLOCK();
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  uVar1 = FUN_1578_19dc((int)uVar3,iVar2);
  *param_1 = uVar1;
  puVar4 = FUN_1578_1a1c((uint *)0x0,0,(int)uVar3,iVar2);
  *param_2 = (uint *)puVar4;
  ((undefined2 *)param_2)[1] = (int)((ulong)puVar4 >> 0x10);
  GLOBALUNLOCK((uint *)&UINT_1628_1578,param_3,uVar5);
  return;
}


