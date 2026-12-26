
/* ==== FUN_1618_3971 @ 1618:3971 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_3971(void)
 * body: 1618:3971-1618:3b2d
 */

undefined2 __cdecl16far FUN_1618_3971(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  ulong *puVar7;
  uint local_14;
  int local_12;
  ulong *local_10;
  int local_e;
  long local_c;
  long local_8;
  
  uVar5 = DAT_1628_2046;
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = ((int *)piVar4)[1];
  iVar6 = *piVar4 + *(int *)0xbcba;
  local_14 = *(uint *)(iVar6 + -8);
  local_12 = *(int *)(iVar6 + -6);
  local_10 = (ulong *)*(undefined2 *)(iVar6 + -4);
  local_e = *(int *)(iVar6 + -2);
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_14));
  FUN_10a8_1742(&DAT_1620_bcbe);
  if ((((local_14 == 1) && (local_12 == 0)) && (*(int *)0xbcbe == 1)) && (*(int *)0xbcc0 == 0)) {
    local_8 = FUN_1068_03d0((ulong *)CONCAT22(local_e,local_10));
    local_8 = local_8 + -1;
    local_c = FUN_1068_03d0(CONCAT22(*(undefined2 *)0xbcc4,*(undefined2 *)0xbcc2));
    puVar7 = FUN_1078_02d4(1,local_c + local_8 + 1,local_10,local_e);
    if (puVar7 == (ulong *)0x0) {
      FUN_1058_078a(CONCAT22(local_12,local_14),(long *)CONCAT22(local_e,local_10));
      uVar5 = FUN_14f0_013c();
    }
    else {
      *(undefined1 *)((int)*local_10 + (int)local_8) = 0x20;
      FUN_1120_0a98(local_c,(undefined2 *)
                            CONCAT22(*(int *)((int)local_10 + 2),
                                     (undefined2 *)((int)*local_10 + (int)local_8 + 1)),
                    (undefined2 *)
                    CONCAT22(((undefined2 *)*(int *)0xbcc2)[1],
                             (undefined2 *)*(undefined2 *)*(int *)0xbcc2));
      FUN_1058_0774((long *)CONCAT22(*(undefined2 *)0xbcc4,(long *)*(undefined2 *)0xbcc2));
      uVar5 = DAT_1628_2046;
      *(uint *)0xbcbe = local_14;
      *(int *)0xbcc0 = local_12;
      *(undefined2 *)0xbcc2 = local_10;
      *(int *)0xbcc4 = local_e;
      uVar5 = 0xbcbe;
    }
  }
  else {
    FUN_1058_078a(CONCAT22(local_12,local_14),(long *)CONCAT22(local_e,local_10));
    uVar5 = FUN_14f0_013c();
  }
  return uVar5;
}


