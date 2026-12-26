
/* ==== FUN_0047f2c5 @ 0047f2c5 ==== 
 * signature: undefined __stdcall FUN_0047f2c5(void)
 * body: 0047f2c5-0047f31e
 */

void FUN_0047f2c5(void)

{
  undefined4 uVar1;
  uint *puVar2;
  
  puVar2 = DAT_00534a14;
  DAT_00534a18 = DAT_00534982;
  FUN_00481620();
  uVar1 = DAT_00534982;
  FUN_00481620();
  DAT_00534a14 = (uint *)DAT_00534982;
  FUN_00481620();
  if (puVar2 != (uint *)0x0) {
    (**(code **)(*(int *)*puVar2 + 0x20))(puVar2,uVar1);
    FUN_004825f0(6,puVar2);
  }
  return;
}


