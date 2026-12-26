
/* ==== FUN_15c0_a744 @ 15c0:a744 ==== 
 * signature: undefined2 __cdecl16far FUN_15c0_a744(void)
 * body: 15c0:a744-15c0:a7ca
 */

undefined2 __cdecl16far FUN_15c0_a744(void)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  uint *local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  ulong local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_26 = 0;
  local_1a = 0;
  local_16 = 0;
  local_12 = 0;
  local_1e = 0x1f2b;
  local_1c = (uint *)&UINT_1628_1620;
  local_22 = 0;
  local_e = 0;
  local_20 = 0;
  local_c = 0;
  puVar7 = &local_26;
  lVar1 = (*DAT_1628_2536)();
  if (lVar1 == 0) {
    uVar5 = 0x8040000;
    uVar4 = 0x20000;
    uVar3 = 0;
    uVar6 = local_22;
    (*DAT_1628_2536)();
    uVar2 = DAT_1628_0176;
    local_6 = (code *)GETPROCADDRESS(unaff_CS,0x1f34,(uint *)&UINT_1628_1620);
    if (local_6 != (code *)0x0) {
      (*(code *)local_6)(0x1778,uVar2,uVar3,uVar4,uVar5,uVar6,puVar7);
      local_a = (ulong)extraout_DX;
    }
  }
  return (undefined2)local_a;
}


