
/* ==== FUN_0041c1a1 @ 0041c1a1 ==== 
 * signature: undefined __stdcall FUN_0041c1a1(undefined4 * param_1)
 * body: 0041c1a1-0041c223
 */

void FUN_0041c1a1(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  FUN_00417e13(puVar1);
  uVar2 = FUN_004e82e4(2,0x53435249,puVar1 + 6);
  DAT_0052e600 = (short)uVar2;
  if (DAT_0052e600 == 0) {
    puVar3 = FUN_00414fec(puVar1,0);
    if (puVar3 != (uint *)0x0) {
      FUN_005038de(puVar3);
      uVar2 = *puVar3;
      uVar5 = 0x54455854;
      uVar4 = FUN_005038a0(puVar3);
      uVar2 = FUN_004e82e4(uVar4,uVar5,uVar2);
      DAT_0052e600 = (short)uVar2;
      FUN_00503904(puVar3);
      FUN_00502f5f(puVar3);
    }
  }
  if (DAT_0052e600 != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


