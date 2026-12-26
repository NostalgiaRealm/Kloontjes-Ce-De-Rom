
/* ==== FUN_1298_008e @ 1298:008e ==== 
 * signature: undefined __cdecl16far FUN_1298_008e(void)
 * body: 1298:008e-1298:0141
 */

void __cdecl16far FUN_1298_008e(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined4 local_44;
  undefined1 local_40 [13];
  byte local_33;
  undefined2 *local_e;
  undefined2 local_c;
  int local_a;
  undefined2 *local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_15e8_4354((int)local_40,unaff_SS);
  DAT_1628_26a2 = (uint)local_33;
  DAT_1628_0636 = FUN_1298_0050(DAT_1628_26a2);
  DAT_1628_0634 = FUN_1260_008e(DAT_1628_26a2);
  iVar2 = FUN_1260_0050(DAT_1628_26a2);
  if (iVar2 != 0) {
    uVar4 = 0x40;
    iVar3 = GLOBALALLOC(0x1260,0x200);
    piVar5 = (int *)(iVar2 * 2 + -0x51e0);
    local_44 = (int *)CONCAT22(DAT_1628_1d5c,piVar5);
    *piVar5 = iVar3;
    if (iVar3 != 0) {
      puVar8 = (undefined2 *)GLOBALLOCK(0x1778,*local_44,uVar4);
      local_c = (undefined2)((ulong)puVar8 >> 0x10);
      if (puVar8 != (undefined2 *)0x0) {
        local_4 = 0;
        uVar6 = 0;
        local_a = iVar2;
        local_8 = (undefined2 *)puVar8;
        puVar1 = puVar8;
        do {
          local_6 = (undefined2)((ulong)puVar1 >> 0x10);
          local_e = (undefined2 *)puVar1;
          local_c = (undefined2)((ulong)puVar8 >> 0x10);
          puVar7 = (undefined2 *)puVar8;
          uVar4 = ISDBCSLEADBYTE(0x1778,uVar6);
          puVar1 = (undefined2 *)CONCAT22(local_6,local_e);
          puVar8 = (undefined2 *)CONCAT22(local_c,puVar7 + 1);
          *puVar7 = uVar4;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x100);
      }
      GLOBALUNLOCK(0x1778,*local_44);
    }
  }
  return;
}


