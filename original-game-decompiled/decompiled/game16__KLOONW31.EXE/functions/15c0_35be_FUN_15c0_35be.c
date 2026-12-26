
/* ==== FUN_15c0_35be @ 15c0:35be ==== 
 * signature: undefined __stdcall16far FUN_15c0_35be(undefined4 * param_1)
 * body: 15c0:35be-15c0:3603
 */

void __stdcall16far FUN_15c0_35be(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = ((undefined4 *)param_1)[3];
  puVar3 = FUN_15c0_357a((undefined4 *)param_1,uVar2);
  if ((int)((ulong)puVar3 >> 0x10) != 0 || (uint *)puVar3 != (uint *)0x0) {
    FUN_15c0_28f4(uVar1,*(undefined4 *)puVar3,param_1);
    FUN_1010_0404();
  }
  return;
}


