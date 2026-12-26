
/* ==== FUN_12d8_190e @ 12d8:190e ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_190e(undefined4 param_1)
 * body: 12d8:190e-12d8:196e
 */

undefined2 __stdcall16far FUN_12d8_190e(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = 0;
  iVar1 = FUN_15d8_0ec8();
  if (iVar1 == 0) {
    uVar3 = 0xffce;
  }
  DAT_1628_282c = param_1;
  puVar5 = (undefined2 *)0xe948;
  local_4 = 0xe928;
  puVar4 = (undefined4 *)0xe928;
  local_6 = uVar3;
  do {
    puVar2 = FUN_1010_0024(&local_a,0);
    uVar3 = DAT_1628_1f72;
    *puVar4 = *puVar2;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (undefined4 *)0xe948);
  return local_6;
}


