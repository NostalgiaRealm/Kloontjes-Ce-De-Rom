
/* ==== FUN_15f0_8362 @ 15f0:8362 ==== 
 * signature: int __stdcall16far FUN_15f0_8362(undefined2 param_1, undefined4 param_2, int param_3)
 * body: 15f0:8362-15f0:8434;15f0:8436-15f0:8474;15f0:8476-15f0:8504;15f0:8506-15f0:851a;15f0:852a-15f0:857c;15f0:857e-15f0:8676;15f0:8678-15f0:867f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int __stdcall16far FUN_15f0_8362(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 *in_BX;
  undefined2 uVar8;
  uint *unaff_CS;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined1 *local_16;
  undefined2 uStack_14;
  undefined4 local_10;
  undefined1 local_b;
  int local_8;
  uint *local_4;
  
  local_4 = (uint *)&UINT_1628_1620;
  local_b = 1;
  DAT_1620_bd64 = 0xffffffff;
  DAT_1620_bd42 = 0;
  DAT_1620_bd3e = param_3;
  if (param_3 == 2) {
    if (DAT_1620_bd5c != 0) goto LAB_15f0_8506;
    goto LAB_15f0_8544;
  }
  if (param_3 == 7) {
    DAT_1620_bd3e = 0;
    goto switchD_15f0_8516_caseD_4;
  }
  local_10 = (long *)CONCAT22(DAT_1628_1da0,(long *)0xbcba);
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar5 = '\x01';
  }
  else {
    unaff_CS = (uint *)0x12e0;
    uVar6 = FUN_12e0_04f8(8);
    cVar5 = (char)uVar6;
  }
  if (cVar5 != '\0') {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbcb2 + (int)*local_10);
    *puVar1 = _DAT_1620_bcbe;
    puVar1[1] = _DAT_1620_bcc2;
    *local_10 = *local_10 + 8;
    _DAT_1620_bcbe = 4;
  }
  uVar8 = DAT_1628_1da0;
  in_BX = (undefined1 *)&DAT_1628_ba10;
  *(undefined4 *)0xbcbe = 4;
  *(undefined4 *)0xbcc2 = 0;
  *(undefined4 *)0xbd68 = param_2;
  *(undefined2 *)0xbd6c = param_1;
LAB_15f0_854b:
  uVar8 = *(undefined2 *)0xbd3e;
LAB_15f0_8554:
  FUN_15f0_8098(local_b,uVar8);
switchD_15f0_8516_caseD_4:
  local_b = 0;
  if ((*(int *)0xbd3e != 0) && (7 < *(int *)0xbd3e)) goto LAB_15f0_85d9;
  cVar5 = (*_DAT_1628_bd50)(unaff_CS);
  piVar4 = (int *)DAT_1620_bd26;
  iVar3 = DAT_1620_bcca;
  if (cVar5 == '\0') {
    DAT_1620_bd40 = DAT_1620_bd3e;
    local_4 = DAT_1620_bccc;
    local_8 = DAT_1620_bd26._2_2_;
    do {
      uVar8 = DAT_1628_1da0;
      _local_16 = (undefined1 *)CONCAT22(DAT_1628_1da0,(undefined1 *)&DAT_1628_ba10);
      local_1a = (long *)CONCAT22(DAT_1628_1da0,(long *)0xbd22);
      *(undefined1 *)0xbd3c = *(undefined1 *)(*(int *)0xbd22 + *piVar4);
      *local_1a = *local_1a + 1;
      puVar2 = (undefined2 *)((uint)*(byte *)0xbd3c * 4 + iVar3);
      (*(code *)*puVar2)(unaff_CS);
      in_BX = (undefined1 *)_local_16;
    } while (*(int *)(in_BX + 0x32e) == 0);
  }
LAB_15f0_8506:
  if (DAT_1620_bd3e - 2U < 7) goto code_r0x15f08513;
  goto LAB_15f0_8619;
switchD_15f0_8516_caseD_2:
  in_BX = (undefined1 *)&DAT_1628_ba10;
  DAT_1620_bd64 = 0xffffffff;
  if (DAT_1620_bd40 == 4) {
    *(undefined2 *)0xbd3e = 4;
    uVar8 = 4;
    goto LAB_15f0_8554;
  }
  if (DAT_1620_bd40 == 5) {
    *(undefined2 *)0xbd3e = 0;
    uVar8 = 5;
    goto LAB_15f0_8554;
  }
LAB_15f0_8544:
  DAT_1620_bd64 = 0xffffffff;
  DAT_1620_bd3e = 0;
  goto LAB_15f0_854b;
code_r0x15f08513:
  uVar7 = ZEXT24(in_BX);
  unaff_CS = (uint *)&UINT_1628_15f0;
  in_BX = (undefined1 *)((DAT_1620_bd3e - 2U) * 2);
  switch(DAT_1620_bd3e) {
  case 2:
    goto switchD_15f0_8516_caseD_2;
  case 3:
    break;
  default:
    goto switchD_15f0_8516_caseD_4;
  case 7:
    in_BX = (undefined1 *)&DAT_1628_ba10;
    DAT_1620_bd3e = DAT_1620_bd40;
    if (DAT_1620_bd26._2_2_ != 0 || (int *)DAT_1620_bd26 != (int *)0x0)
    goto switchD_15f0_8516_caseD_4;
    uVar7 = 0;
    break;
  case 8:
    if (DAT_1620_bd5c != 0) {
      (*_DAT_1628_bd5c)((uint *)&UINT_1628_15f0,*(undefined4 *)0xbd64,*(undefined2 *)0xbd2a,
                        (int)*(undefined4 *)0xbd26,(char)((ulong)*(undefined4 *)0xbd26 >> 0x10),8);
    }
    local_1e = (code *)*(long *)0xbd4c;
    if (local_1e != (code *)0x0) {
      (*(code *)local_1e)((uint *)&UINT_1628_15f0);
    }
LAB_15f0_85d9:
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x27) & 8) != 0) {
      *(undefined2 *)0xbd3e = 1;
    }
    unaff_CS = (uint *)0x1058;
    FUN_1058_0a40();
    uVar8 = DAT_1628_1da0;
    *(undefined4 *)0xbcbe = 2;
    *(undefined4 *)0xbcc2 = 0;
LAB_15f0_8619:
    in_BX = (undefined1 *)&DAT_1628_ba10;
    DAT_1620_bd64 = 0xffffffff;
    if ((DAT_1620_bd5c != 0) && (DAT_1620_bd40 != 0)) {
      (*_DAT_1628_bd5c)(unaff_CS,0xffffffff,*(undefined2 *)0xbd2a,(int)*(undefined4 *)0xbd26,
                        (char)((ulong)*(undefined4 *)0xbd26 >> 0x10),1);
    }
    unaff_CS = (uint *)0x1058;
    uVar6 = FUN_1058_0a8a();
    uVar7 = (ulong)uVar6;
    if (*(char *)0xbd3b == '\0') goto switchD_15f0_8516_caseD_4;
  }
  if (*(int *)0xbd3e == 10) {
    return (int)(uVar7 >> 8) << 8;
  }
  return (int)CONCAT31((int3)(uVar7 >> 8),1);
}


