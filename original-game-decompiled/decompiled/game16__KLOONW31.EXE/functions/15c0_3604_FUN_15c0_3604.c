
/* ==== FUN_15c0_3604 @ 15c0:3604 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3604(undefined4 * param_1)
 * body: 15c0:3604-15c0:3652
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15c0_3604(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = ((undefined4 *)param_1)[3];
  puVar3 = FUN_15c0_357a((undefined4 *)param_1,uVar2);
  if ((int)((ulong)puVar3 >> 0x10) != 0 || (uint *)puVar3 != (uint *)0x0) {
    _DAT_1628_0012 = 0;
    FUN_15c0_2ce2(param_1,uVar1,*(undefined4 *)puVar3);
    FUN_1010_0404();
  }
  return;
}


