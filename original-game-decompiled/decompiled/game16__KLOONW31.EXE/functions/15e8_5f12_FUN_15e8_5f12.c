
/* ==== FUN_15e8_5f12 @ 15e8:5f12 ==== 
 * signature: undefined __stdcall16far FUN_15e8_5f12(int param_1)
 * body: 15e8:5f12-15e8:5f9e;15e8:5fa0-15e8:5ff8;15e8:5ffa-15e8:6006;15e8:6008-15e8:603f
 */

void __stdcall16far FUN_15e8_5f12(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  byte local_12 [8];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar3 = param_1 + -0x1c;
  local_8 = 0;
  iVar4 = iVar3;
  iVar2 = iVar3;
  if (0 < iVar3) {
    do {
      local_4 = iVar2;
      local_6 = iVar4;
      FUN_15e8_99d6(0);
      FUN_15e8_99d6(0);
      iVar3 = iVar3 + -1;
      iVar4 = local_6;
      iVar2 = local_4;
    } while (iVar3 != 0);
  }
  do {
    FUN_15e8_76c8((undefined *)0x5958,(uint *)&UINT_1628_15e8);
    if (DAT_1620_bc28 != 0) {
      return;
    }
    FUN_15e8_986a(&local_a,unaff_SS,local_12,unaff_SS);
    if (local_a == 0x2e) {
      FUN_15e8_76c8((undefined *)0x5958,(uint *)&UINT_1628_15e8);
      if (DAT_1620_bc28 != 0) {
        return;
      }
      FUN_15e8_986a(&local_a,unaff_SS,local_12,unaff_SS);
    }
    else {
      FUN_15e8_99d6(0);
    }
    if (local_a != 0x3c) {
      iVar4 = 0x12;
code_r0x15e85ffd:
      FUN_15e8_97c4(iVar4);
      return;
    }
    uVar1 = FUN_15e8_986a(&local_a,unaff_SS,local_12,unaff_SS);
    if (((char)uVar1 == '\0') || (iVar2 = local_a + -0x1c, 3 < iVar2)) {
LAB_15e8_6010:
      FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_12));
      if (2 < iVar4) {
        return;
      }
      iVar2 = 3 - iVar4;
      local_8 = iVar4;
      do {
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
    if (iVar2 <= iVar4) {
      if (-1 < iVar2) {
        iVar4 = 0x23;
        goto code_r0x15e85ffd;
      }
      goto LAB_15e8_6010;
    }
    iVar3 = iVar4 + 1;
    iVar4 = iVar2;
    if (iVar3 < iVar2) {
      iVar5 = iVar2 - iVar3;
      local_8 = iVar3;
      local_4 = iVar2;
      do {
        FUN_15e8_99d6(0);
        FUN_15e8_99d6(0);
        iVar5 = iVar5 + -1;
        iVar4 = local_4;
      } while (iVar5 != 0);
    }
  } while( true );
}


