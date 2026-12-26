
/* ==== FUN_00417e13 @ 00417e13 ==== 
 * signature: undefined __stdcall FUN_00417e13(undefined4 * param_1)
 * body: 00417e13-00417e56
 */

void FUN_00417e13(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    FUN_005038de(puVar1);
    uVar3 = *puVar1;
    uVar4 = 0x56574349;
    uVar2 = FUN_005038a0(puVar1);
    uVar3 = FUN_004e82e4(uVar2,uVar4,uVar3);
    DAT_0052e600 = (undefined2)uVar3;
    FUN_00503904(puVar1);
  }
  return;
}


