
/* ==== FUN_15f8_dddc @ 15f8:dddc ==== 
 * signature: uint * __stdcall16far FUN_15f8_dddc(undefined4 param_1, undefined2 param_2)
 * body: 15f8:dddc-15f8:de74
 */

uint * __stdcall16far FUN_15f8_dddc(undefined4 param_1,undefined2 param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined2 unaff_CS;
  undefined2 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ulong local_e;
  undefined2 *local_6;
  
  puVar3 = (uint *)0x0;
  puVar6 = (uint *)&UINT_1628_1628;
  uVar8 = param_2;
  puVar1 = (uint *)FINDRESOURCE(unaff_CS,0x934,(uint *)&UINT_1628_1628,param_1);
  puVar5 = (uint *)0x0;
  if (puVar1 != (uint *)0x0) {
    uVar7 = param_2;
    iVar2 = SIZEOFRESOURCE(0x1778,puVar1);
    local_e = (ulong)iVar2;
    param_1 = CONCAT22(uVar7,param_2);
    puVar3 = (uint *)LOADRESOURCE();
    puVar6 = puVar1;
    if (puVar3 != (uint *)0x0) {
      puVar6 = puVar3;
      local_6 = (undefined2 *)LOCKRESOURCE();
      puVar4 = (undefined2 *)0x1068;
      puVar5 = FUN_1068_05e8(1,local_e);
      if (puVar5 != (uint *)0x0) {
        puVar4 = (undefined2 *)&DAT_1628_1120;
        FUN_1120_0a98(local_e,*(undefined2 **)puVar5,local_6);
      }
      goto LAB_15f8_de5a;
    }
  }
  puVar4 = (undefined2 *)0x1778;
LAB_15f8_de5a:
  if (puVar3 != (uint *)0x0) {
    GLOBALUNLOCK(puVar4,puVar3,puVar6,param_1,uVar8);
    FREERESOURCE();
  }
  return puVar5;
}


