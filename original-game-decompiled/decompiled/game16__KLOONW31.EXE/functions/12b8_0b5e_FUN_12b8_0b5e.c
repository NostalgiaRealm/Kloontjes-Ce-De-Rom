
/* ==== FUN_12b8_0b5e @ 12b8:0b5e ==== 
 * signature: undefined __stdcall16far FUN_12b8_0b5e(int param_1)
 * body: 12b8:0b5e-12b8:0bfe;12b8:0c00-12b8:0cd8;12b8:0cda-12b8:0d20
 */

void __stdcall16far FUN_12b8_0b5e(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 local_c8 [128];
  undefined4 local_48;
  undefined2 local_44;
  int local_40;
  int local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_14;
  uint local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  local_c = 1;
  puVar6 = &local_48;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  local_48._0_2_ = 0x34;
  local_48._2_2_ = 0;
  local_44 = *(undefined2 *)&DAT_1628_2bf6;
  local_3c = 0x500;
  local_3a = 0;
  iVar5 = PRINTDLG(unaff_CS,&local_48);
  if (iVar5 == 0) {
    local_3e = 0;
    if ((*(long *)&DAT_1628_0e36 != 0) && (*(char *)0xdc10 == '\0')) {
      local_c = 0;
    }
    goto LAB_12b8_0c46;
  }
  if (local_40 == 0) goto LAB_12b8_0c46;
  piVar8 = (int *)GLOBALLOCK(0x1778,local_40);
  uVar10 = (uint)((ulong)piVar8 >> 0x10);
  piVar2 = (int *)piVar8;
  local_4 = uVar10;
  if (piVar8 == (int *)0x0) goto LAB_12b8_0c46;
  iVar3 = (int)piVar2 + *piVar8;
  local_a = CONCAT22(uVar10,(int)piVar2 + piVar2[1]);
  local_e = uVar10;
  iVar5 = iVar3;
  iVar4 = LSTRCMPI(0x1778,0xdc10,(uint *)&UINT_1628_1620,iVar3);
  if (iVar4 == 0) {
    uVar9 = local_a;
    iVar4 = LSTRCMPI(0x1778,0xdc30,(uint *)&UINT_1628_1620);
    iVar5 = (int)((ulong)uVar9 >> 0x10);
    if (iVar4 != 0) goto LAB_12b8_0c00;
    local_c = 0;
  }
  else {
LAB_12b8_0c00:
    LSTRCPY(0x1778,iVar3,local_e,0xdc10);
    LSTRCPY(0x1778,(int)local_a,(int)((ulong)local_a >> 0x10),0xdc30);
  }
  GLOBALUNLOCK(0x1778,local_40,iVar5,uVar10);
LAB_12b8_0c46:
  if ((local_c != 0) || (param_1 != 0)) {
    FUN_1270_1004((int *)CONCAT22(unaff_SS,(int *)&DAT_1628_0e36));
    local_4 = FUN_12b8_05d6(0,1);
    ENUMFONTS(0x1270,0xe36,unaff_SS,(int)*(undefined4 *)0xb2,
              (int)((ulong)*(undefined4 *)0xb2 >> 0x10),0,0);
    if (local_3e != 0) {
      ENUMFONTS(0x1778,0xe36,unaff_SS,(int)*(undefined4 *)0xb2,
                (int)((ulong)*(undefined4 *)0xb2 >> 0x10),0,0);
    }
    FUN_12b8_08ea((uint *)*(undefined4 *)&DAT_1628_0e36);
    local_14 = (int *)*(long *)&DAT_1628_0e36;
    if (local_14 != (int *)0x0) {
      do {
        uVar7 = (undefined2)((ulong)local_14 >> 0x10);
        piVar2 = (int *)*local_14;
        local_6 = ((int *)local_14)[1];
        LSTRCPY(0x1778,(int *)local_14 + 0xc,uVar7,local_c8);
        ENUMFONTS(0x1778,&local_14,unaff_SS,0x4c8,0x12b8,local_c8,unaff_SS);
        local_14 = (int *)CONCAT22(local_6,piVar2);
      } while (local_6 != 0 || piVar2 != (int *)0x0);
    }
    FUN_12b8_05d6(local_4,0);
  }
  if (local_3e != 0) {
    DELETEDC(0x1778,local_3e);
  }
  return;
}


