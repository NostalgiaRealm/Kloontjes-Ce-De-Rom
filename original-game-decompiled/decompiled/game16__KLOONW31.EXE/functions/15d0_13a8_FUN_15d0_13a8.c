
/* ==== FUN_15d0_13a8 @ 15d0:13a8 ==== 
 * signature: uint __stdcall16far FUN_15d0_13a8(char param_1, long * param_2, undefined2 * param_3, undefined4 param_4)
 * body: 15d0:13a8-15d0:13e0;15d0:13e2-15d0:152c;15d0:152e-15d0:1534;15d0:1536-15d0:153a;15d0:153c-15d0:15be
 */

uint __stdcall16far FUN_15d0_13a8(char param_1,long *param_2,undefined2 *param_3,long param_4)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int unaff_SS;
  undefined4 uVar8;
  int local_1e;
  long local_1c;
  int local_16;
  long local_14;
  uint local_10;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  iVar7 = (int)((ulong)param_4 >> 0x10);
  iVar6 = (int)param_4;
  uVar8 = *(undefined4 *)(iVar6 + 0xe);
  if ((param_4 != 0) &&
     ((*(long *)(iVar6 + 8) == 0x4647444d || (*(long *)(iVar6 + 8) == 0x46474443)))) {
    return 0xcb;
  }
  FUN_15d0_0248(iVar6,iVar7);
  local_14 = *(long *)(iVar6 + 0x4a);
  local_a = *(long *)(iVar6 + 0x4e);
  uVar5 = extraout_DX;
  iVar2 = FUN_15d0_00b6(local_14,iVar6,iVar7);
  local_e = CONCAT22(uVar5,(undefined2)local_e);
  local_1c = *(long *)(iVar2 + 8);
  if (((int)local_1c == -1) && (*(int *)(iVar2 + 10) == -1)) {
    if (param_1 == '\0') {
      uVar3 = 0xce;
    }
    else {
      *param_2 = 0;
      uVar3 = 0;
    }
  }
  else {
    local_10 = 0;
    local_6 = *(long *)(iVar2 + 4);
    plVar1 = (long *)*(int *)(iVar2 + 0x10);
    local_16 = *(int *)(iVar2 + 0x12);
    local_e = CONCAT22(uVar5,iVar2);
    if (*(ulong *)(iVar2 + 4) < (ulong)(*param_2 + local_a)) {
      if (param_1 == '\0') {
        uVar3 = 0xce;
        goto LAB_15d0_1598;
      }
      *param_2 = local_6 - local_a;
    }
    uVar3 = local_10;
    if (0 < *param_2) {
      if ((local_16 == 0 && plVar1 == (long *)0x0) || (*plVar1 == 0)) {
        lVar4 = local_a + local_1c + 8;
        uVar3 = FUN_1078_0530((int)lVar4,(int)((ulong)lVar4 >> 0x10),uVar8);
        if ((uVar3 != 0) || (uVar3 = FUN_1078_04ea(), uVar3 != 0)) goto LAB_15d0_1598;
      }
      else {
        if (((*(byte *)(iVar2 + 0xc) & 0x20) != 0) &&
           (*(ulong *)&DAT_1628_2560 < (ulong)(*param_2 + local_a))) {
          local_10 = FUN_15d0_2128('\x01',local_e,local_14,iVar6,iVar7);
        }
        uVar8 = FUN_1010_03d6(&local_1e,unaff_SS,(undefined2 *)CONCAT22(local_16,plVar1));
        uVar5 = (undefined2)((ulong)uVar8 >> 0x10);
        local_6 = CONCAT22(uVar5,(undefined2)local_6);
        FUN_1120_0a98(*param_2,param_3,
                      (undefined2 *)CONCAT22(uVar5,(undefined2 *)((int)local_a + (int)uVar8)));
        FUN_1010_0404();
        uVar3 = local_10;
      }
      *(long *)(iVar6 + 0x4e) = *(long *)(iVar6 + 0x4e) + *param_2;
      FUN_15d0_1d06(*param_2,iVar6,iVar7);
    }
  }
LAB_15d0_1598:
  if (uVar3 != 0) {
    *(undefined4 *)(iVar6 + 0x4a) = 0xffffffff;
  }
  *(uint *)(iVar6 + 0x80) = uVar3;
  FUN_15d0_027e(iVar6,iVar7);
  return uVar3;
}


