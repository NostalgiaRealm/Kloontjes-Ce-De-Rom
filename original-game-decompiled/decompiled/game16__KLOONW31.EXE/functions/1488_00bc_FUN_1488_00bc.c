
/* ==== FUN_1488_00bc @ 1488:00bc ==== 
 * signature: uint __stdcall16far FUN_1488_00bc(long * param_1)
 * body: 1488:00bc-1488:0172;1488:0174-1488:01b2;1488:01b4-1488:01c2;1488:01c4-1488:01ea;1488:01ec-1488:0200;1488:0202-1488:020c;1488:020e-1488:0260;1488:0262-1488:026a;1488:026c-1488:0276;1488:0278-1488:0282;1488:0284-1488:028e;1488:0290-1488:02a4;1488:02a6-1488:02ae;1488:02b0-1488:02b8;1488:02ba-1488:02c2;1488:02c4-1488:02cc;1488:02ce-1488:02d6
 */

uint __stdcall16far FUN_1488_00bc(long *param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  long *plVar6;
  int iVar7;
  undefined2 unaff_SS;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *local_c;
  undefined4 *local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  uVar3 = local_4;
  if ((DAT_1628_046a != (undefined4 *)0x0) &&
     (lVar9 = FUN_1600_b146((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_8),param_1),
     uVar3 = local_4, (int)((ulong)lVar9 >> 0x10) == 0 && (int)lVar9 == 0)) {
    iVar7 = 0;
    plVar6 = (long *)0x9bc2;
    do {
      if ((*plVar6 != 0) &&
         (puVar1 = (undefined2 *)((int)*DAT_1628_046a + 0x10),
         lVar9 = (*(code *)*puVar1)((uint *)&UINT_1628_1600,(undefined4 *)DAT_1628_046a,
                                    (int)((ulong)DAT_1628_046a >> 0x10),local_8,1,*plVar6,&local_c),
         lVar9 == 0)) {
        uVar3 = *(uint *)(iVar7 * 0x18 + -0x6440);
        break;
      }
      iVar7 = iVar7 + 1;
      plVar6 = plVar6 + 6;
      uVar3 = local_4;
    } while (plVar6 < (long *)0x9ef2);
  }
  if (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_8 + 8);
    (*(code *)*puVar1)();
  }
  if (local_c != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_c + 8);
    (*(code *)*puVar1)();
  }
  if (uVar3 != 0) {
    return uVar3;
  }
  uVar10 = FUN_14a0_0ba8(param_1);
  puVar5 = (undefined1 *)(uVar10 >> 0x10);
  uVar3 = (uint)uVar10;
  if (0x2e54ffff < uVar10) {
    if (uVar10 < 0x4d570000) {
      if (0x4d55ffff < uVar10) {
        if (uVar3 == 0x3933) {
          return 0x15;
        }
        if (uVar3 < 0x3933) goto LAB_1488_018e;
        if (0x3933 < uVar3) goto LAB_1488_026c;
      }
      if (puVar5 != (undefined1 *)0x4d21) {
        puVar5 = puVar5 + -0x4d2a;
        if ((puVar5 != (undefined1 *)0x0) && (puVar5 != (undefined1 *)0x19)) goto LAB_1488_018e;
        if (uVar3 == 0x3935) {
          return 0x14;
        }
        iVar7 = uVar3 + 0xc6c9;
LAB_1488_01d2:
        if (iVar7 == 0) {
          return 0x14;
        }
        goto LAB_1488_018e;
      }
      if (uVar3 == 0x3933) {
        return 0x15;
      }
    }
    else {
LAB_1488_026c:
      if (puVar5 != (undefined1 *)0x4d56) {
        if (puVar5 != (undefined1 *)0x4d6f) {
          if (puVar5 == (undefined1 *)0x5049) {
            iVar7 = uVar3 + 0xbcac;
            goto LAB_1488_021d;
          }
          iVar4 = uVar3 + 0xb9e0;
          iVar7 = -0x5254 - (uint)(uVar3 < 0x4620);
          goto LAB_1488_0297;
        }
        bVar8 = uVar3 == 0x6f56;
        goto LAB_1488_01bd;
      }
    }
    puVar5 = (undefined1 *)0x0;
    if (uVar3 == 0x3935) {
      return 0x15;
    }
    iVar7 = uVar3 + 0xc6c9;
LAB_1488_01e5:
    if (iVar7 == 0) {
      return 0x15;
    }
    goto LAB_1488_018e;
  }
  if (uVar10 < 0x2e540000) {
    if (uVar10 < 0x2e490000) {
      if (uVar10 < 0x2e480000) {
        if (puVar5 != (undefined1 *)0x2e41) {
          if (puVar5 == (undefined1 *)0x2e43) {
            if (uVar3 == 0x5354) {
              return 0x14;
            }
            iVar7 = uVar3 + 0xa7ac;
            puVar5 = (undefined1 *)0x0;
            goto LAB_1488_01d2;
          }
          puVar5 = puVar5 + -0x2e44;
          if (puVar5 != (undefined1 *)0x0) {
            if ((puVar5 == (undefined1 *)0x2) && ((uVar3 == 0x4c43 || (uVar3 == 0x4c49)))) {
              return 6;
            }
            goto LAB_1488_018e;
          }
          if (uVar3 == 0x4952) {
            return 0x15;
          }
          iVar7 = uVar3 + 0xa7ae;
          goto LAB_1488_01e5;
        }
        bVar8 = uVar3 == 0x5649;
LAB_1488_01bd:
        puVar5 = (undefined1 *)0x0;
        if (bVar8) {
          return 5;
        }
        goto LAB_1488_018e;
      }
      bVar8 = uVar3 == 0x544d;
    }
    else {
      if (puVar5 == (undefined1 *)0x2e4d) {
        bVar8 = uVar3 == 0x4f56;
        goto LAB_1488_01bd;
      }
      if (puVar5 == (undefined1 *)&DAT_1628_2e50) {
        if (uVar3 == 0x4354) {
          return 8;
        }
        iVar7 = uVar3 + 0xb6bd;
LAB_1488_021d:
        puVar5 = (undefined1 *)0x0;
        if (iVar7 == 0) {
          return 8;
        }
        goto LAB_1488_018e;
      }
      iVar4 = uVar3 + 0xabba;
      iVar7 = -0x2e52 - (uint)(uVar3 < 0x5446);
LAB_1488_0297:
      puVar5 = puVar5 + iVar7;
      bVar8 = iVar4 == 0 && puVar5 == (undefined1 *)0x0;
    }
  }
  else {
    bVar8 = uVar3 == 0x5854;
  }
  if (bVar8) {
    return 7;
  }
LAB_1488_018e:
  pbVar2 = (byte *)FUN_1180_0cf0((long *)param_1,(uint)((ulong)param_1 >> 0x10));
  uVar3 = FUN_15e0_4ce2(pbVar2,puVar5);
  return uVar3;
}


