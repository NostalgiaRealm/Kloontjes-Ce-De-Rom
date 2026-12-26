
/* ==== FUN_1020_0000 @ 1020:0000 ==== 
 * signature: undefined4 * __stdcall16far FUN_1020_0000(uint param_1, undefined4 * param_2, uint param_3)
 * body: 1020:0000-1020:00f6;1020:00f8-1020:01d6;1020:01d8-1020:01e8;1020:01ea-1020:0212;1020:0214-1020:0328;1020:032a-1020:03b4;1020:03b6-1020:0439
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1020_0000(uint param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SI;
  int *piVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  uint *unaff_SS;
  uint *puVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_2a;
  uint local_28;
  ulong local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 *local_6;
  int local_4;
  
                    /* Segment:    5
                       Offset:     000e4800
                       Length:     1f3f
                       Min Alloc:  1f40
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_1 != 0) {
    if (DAT_1628_040a == 0) {
      DAT_1628_043a = 1;
    }
    local_18 = 0xc;
    if ((_DAT_1628_0436 == (code *)0x0) || (iVar3 = (*_DAT_1628_0436)(), iVar3 == 0)) {
      iVar3 = (int)param_1 % 0x37;
      param_1 = param_1 - iVar3;
      DAT_1628_044a = DAT_1628_044a + iVar3;
      if (0x37 < DAT_1628_044a) {
        param_1 = param_1 + 0x37;
        DAT_1628_044a = DAT_1628_044a + -0x37;
      }
      if (param_1 != 0) {
        unaff_CS = 0x1778;
        local_a = GETTICKCOUNT();
      }
    }
    else {
      local_a = local_10;
    }
  }
  local_c = 0;
  local_6 = (undefined4 *)0x0;
  do {
    if ((int)local_6 < 0) break;
    if (DAT_1628_2bfa != 0) {
      local_6 = (undefined4 *)((int)local_6 + -1);
    }
    if ((((DAT_1628_040a == 0) && (local_c == 0)) && (DAT_1628_2bfa == 0)) && (0xfa < (int)param_1))
    {
      if (param_1 != DAT_1628_2676) {
        uVar6 = unaff_CS;
        if (0 < (int)DAT_1628_2676) {
          uVar6 = 0x1778;
          KILLTIMER(unaff_CS,DAT_1628_2674);
          DAT_1628_2676 = 0xffff;
        }
        unaff_CS = 0x1778;
        DAT_1628_2674 = SETTIMER(uVar6,0,0,param_1);
        if (DAT_1628_2674 != 0) {
          DAT_1628_2676 = param_1;
        }
      }
      GETMESSAGE(unaff_CS,0,0,0,&local_2a,unaff_SS,unaff_SI);
      local_4 = 1;
      unaff_CS = 0x1778;
    }
    else {
      piVar5 = &local_2a;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        piVar1 = piVar5;
        piVar5 = piVar5 + 2;
        piVar1[0] = 0;
        piVar1[1] = 0;
      }
      *piVar5 = 0;
      if (_DAT_1628_0432 == (code *)0x0) {
        uVar6 = 0x1778;
        local_4 = PEEKMESSAGE(unaff_CS,DAT_1628_043a,0,0,0,&local_2a,unaff_SS);
      }
      else {
        local_4 = (*_DAT_1628_0432)(unaff_CS,DAT_1628_043a,0,0,0);
        uVar6 = unaff_CS;
      }
      unaff_CS = uVar6;
      if ((local_4 != 0) && (local_28 == 0xf)) {
        unaff_CS = 0x1778;
        GETMESSAGE(uVar6,0,0,0,&local_2a,unaff_SS,unaff_SI);
      }
    }
    if (local_4 == 0) {
      if (param_1 != 0) {
        if ((_DAT_1628_0436 == (code *)0x0) || (iVar3 = (*_DAT_1628_0436)(unaff_CS), iVar3 == 0)) {
          unaff_CS = 0x1778;
          local_10 = GETTICKCOUNT();
        }
        iVar3 = (local_10._2_2_ - local_a._2_2_) - (uint)((uint)local_10 < (uint)local_a);
        if ((iVar3 <= (int)param_1 >> 0xf) &&
           ((iVar3 < (int)param_1 >> 0xf || ((uint)local_10 - (uint)local_a < param_1)))) {
          local_4 = 1;
        }
      }
    }
    else {
      local_c = 1;
      if (local_28 == 0x12) {
        DAT_1628_0442 = 1;
      }
      else {
        *DAT_1628_2a70 = local_20 >> 4;
        DAT_1628_2a6c._2_2_ = local_1c;
        DAT_1628_2a6c._0_2_ = local_1a;
        if ((DAT_1628_0402 == 0 && DAT_1628_0400 == (code *)0x0) ||
           (iVar3 = (*DAT_1628_0400)(unaff_CS,&local_2a), iVar3 != 0)) {
          if ((local_28 < 0x200) || (0x209 < local_28)) {
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
          if (bVar9) {
            if (DAT_1628_040a != 0) {
              bVar9 = local_28 == 0x200;
LAB_1020_01c6:
              if (bVar9) goto LAB_1020_0309;
            }
LAB_1020_01ca:
            DISPATCHMESSAGE(unaff_CS,&local_2a);
            unaff_CS = 0x1778;
          }
          else if ((local_28 == 0x20) || (local_28 == 0x84)) {
            if (DAT_1628_040a == 0) goto LAB_1020_01ca;
          }
          else {
            if (local_28 != 0x113) {
              bVar9 = true;
              if ((0xff < local_28) && (local_28 < 0x109)) {
                uVar6 = unaff_CS;
                if (DAT_1628_027c == 0) {
LAB_1020_0246:
                  uVar7 = uVar6;
                  if ((DAT_1628_0060 & 1) != 0) {
                    if (DAT_1628_0280 == 0 && DAT_1628_027e == 0) {
                      uVar7 = 0x1778;
                      iVar3 = TRANSLATEMDISYSACCEL(uVar6,&local_2a,unaff_SS);
                      bVar9 = iVar3 == 0;
                    }
                    if ((bVar9) && (local_2a == DAT_1628_2bf4)) {
                      local_2a = DAT_1628_2bf6;
                    }
                  }
                }
                else {
                  uVar6 = 0x1778;
                  iVar3 = ISDIALOGMESSAGE(unaff_CS,&local_2a,unaff_SS);
                  if (iVar3 == 0) goto LAB_1020_0246;
                  bVar9 = false;
                  uVar7 = uVar6;
                }
                uVar6 = uVar7;
                if (((bVar9) && (DAT_1628_0280 == 0 && DAT_1628_027e == 0)) && (DAT_1628_2c00 != 0))
                {
                  uVar6 = 0x1778;
                  iVar3 = TRANSLATEACCELERATOR(uVar7,&local_2a,unaff_SS,DAT_1628_2c00);
                  bVar9 = iVar3 == 0;
                }
                unaff_CS = uVar6;
                if (bVar9) {
                  unaff_CS = 0x1778;
                  TRANSLATEMESSAGE(uVar6,&local_2a);
                }
              }
              bVar9 = !bVar9;
              goto LAB_1020_01c6;
            }
            if ((int)DAT_1628_2676 < 1) goto LAB_1020_01ca;
            KILLTIMER(unaff_CS,DAT_1628_2674);
            DAT_1628_2676 = 0xffff;
            unaff_CS = 0x1778;
          }
        }
      }
    }
LAB_1020_0309:
  } while (local_4 != 0);
  DAT_1628_043a = 3;
  local_a = local_a & 0xffff;
  *(bool *)DAT_1628_2a88 = ((byte)DAT_1628_2bf8 & 0x80) == 0x80;
  puVar8 = (uint *)&UINT_1628_1628;
  if ((DAT_1628_2bfa & param_3) != 0) {
    uVar6 = (undefined2)((ulong)DAT_1628_2a74 >> 0x10);
    local_6 = (undefined4 *)*(int *)((int)DAT_1628_2a74 + 2);
    local_4 = *(int *)((int)DAT_1628_2a74 + 4);
    if (local_4 != 0 || local_6 != (undefined4 *)0x0) {
      do {
        if ((*(uint *)(*(int *)((int)local_6 + 6) * 4 + 0x1496) & param_3) != 0) {
          bVar9 = true;
          goto LAB_1020_0389;
        }
        puVar10 = local_6;
        local_4 = (int)((ulong)*puVar10 >> 0x10);
        local_6 = (undefined4 *)(undefined4 *)*puVar10;
        puVar8 = unaff_SS;
      } while (local_4 != 0 || local_6 != (undefined4 *)0x0);
    }
  }
  bVar9 = false;
  unaff_SS = puVar8;
LAB_1020_0389:
  if ((!bVar9) && ((param_3 & 0x140) != 0)) {
    piVar1 = (int *)&DAT_1628_0414;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      puVar10 = (undefined4 *)FUN_1068_0180(param_3);
      local_4 = (int)((ulong)puVar10 >> 0x10);
      local_6 = (undefined4 *)puVar10;
      if (local_4 != 0 || local_6 != (undefined4 *)0x0) {
        bVar9 = true;
      }
      if (bVar9) {
        uVar6 = 0xffff;
      }
      else {
        uVar6 = *(undefined2 *)0x412;
      }
      *(undefined2 *)&DAT_1628_0414 = uVar6;
    }
  }
  if (bVar9) {
    if (param_2 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)((int)local_6 + 6);
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = (undefined4 *)param_2;
        param_2._0_2_ = (undefined4 *)param_2 + 1;
        puVar10 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar10;
      }
    }
    return (undefined4 *)CONCAT22(local_4,local_6);
  }
  *(uint *)&DAT_1628_2bfa = *(uint *)&DAT_1628_2bfa & ~param_3;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0xffff0000;
    *(undefined2 *)((undefined4 *)param_2 + 1) = 0xffff;
    *(undefined4 *)((int)(undefined4 *)param_2 + 6) = *(undefined4 *)*(undefined4 *)&DAT_1628_2a70;
    *(undefined4 *)((int)(undefined4 *)param_2 + 10) = *(undefined4 *)&DAT_1628_2a6c;
    *(undefined2 *)((int)(undefined4 *)param_2 + 0xe) = *(undefined2 *)&DAT_1628_2bf8;
  }
  return (undefined4 *)0x0;
}


