
/* ==== FUN_1220_07f6 @ 1220:07f6 ==== 
 * signature: undefined4 __stdcall16far FUN_1220_07f6(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1220:07f6-1220:0846;1220:0848-1220:08d4;1220:08d6-1220:0940;1220:0942-1220:09fe;1220:0a00-1220:0a0c;1220:0a0e-1220:0a5a;1220:0a5c-1220:0ad2;1220:0ad4-1220:0ca0
 */

undefined4 __stdcall16far
FUN_1220_07f6(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  uint *puVar10;
  undefined1 local_15a [256];
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  int local_42 [4];
  undefined4 local_3a [2];
  undefined4 local_32;
  undefined4 uStack_2e;
  undefined4 local_2a [2];
  undefined4 local_22;
  undefined4 uStack_1e;
  int local_1a;
  int iStack_18;
  undefined4 local_16;
  byte local_12;
  byte local_11;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar10 = (uint *)&UINT_1628_1628;
  if (((*(char *)&DAT_1628_0276 != '\0') && ((uint)param_4 == 0xa1)) &&
     (*(long *)&DAT_1628_027e != 0)) {
    unaff_CS = 0x10c8;
    iVar2 = FUN_10c8_0294((int)*(undefined4 *)&DAT_1628_027e,
                          (int)((ulong)*(undefined4 *)&DAT_1628_027e >> 0x10));
    if (iVar2 != param_4._2_2_) {
      return 0;
    }
  }
  if (param_4._2_2_ == *(int *)&DAT_1628_2bf6) {
    uVar9 = FUN_10f8_0150(param_1,CONCAT22(param_3,param_2),(uint)param_4,param_4._2_2_);
    return uVar9;
  }
  local_10 = 1;
  local_a = 0;
  uVar7 = 0x1778;
  GETPARENT(unaff_CS,param_4._2_2_,puVar10);
  FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_12),
                (undefined2 *)CONCAT22(unaff_SS,&local_16),param_4._2_2_);
  if ((local_16._2_2_ == 0 && (int)local_16 == 0) ||
     ((*(int *)&DAT_1628_1144 != 0 && (param_4._2_2_ == *(int *)&DAT_1628_1146))))
  goto LAB_1220_0bb3;
  local_6 = (ulong)CONCAT12((local_11 & 0x40) != 0,(int)local_6);
  uVar7 = 0x10e0;
  uVar3 = FUN_10e0_008a(param_4._2_2_);
  if (uVar3 == 0) goto LAB_1220_0bb3;
  uVar7 = GETWINDOWDC();
  local_6 = CONCAT22(local_6._2_2_,uVar7);
  if ((uint)param_4 == 0x83) {
    local_e = (undefined4 *)CONCAT22(param_2,param_1);
    local_22 = *param_1;
    uStack_1e = param_1[1];
  }
  else {
    GETWINDOWRECT(0x1778,&local_22,unaff_SS);
    local_e = (undefined4 *)0x0;
  }
  uVar3 = (uint)((local_12 & 8) != 0);
  uVar8 = 0x1380;
  FUN_1380_0cc2((int *)CONCAT22(unaff_SS,&local_52),(int *)CONCAT22(unaff_SS,&local_4a),
                (int *)CONCAT22(unaff_SS,local_42),(undefined4 *)CONCAT22(unaff_SS,local_3a),
                (int *)CONCAT22(unaff_SS,&local_32),(undefined4 *)CONCAT22(unaff_SS,local_2a),uVar3,
                1,(int *)&local_22,unaff_SS);
  if ((uint)param_4 == 0xa1) {
    _local_1a = CONCAT22(param_2 - local_22._2_2_,(int)param_1 - (int)local_22);
    puVar6 = (undefined4 *)0x0;
    uVar8 = 0x1778;
    iVar2 = PTINRECT(0x1380,(int)param_1 - (int)local_22,param_2 - local_22._2_2_,&local_4a);
    if (iVar2 == 0) {
      if (uVar3 != 0) {
        uVar8 = 0x1778;
        iVar2 = PTINRECT(0x1778,(int)_local_1a,(int)((ulong)_local_1a >> 0x10),&local_52);
        if (iVar2 != 0) {
          local_5a = local_52;
          local_56 = local_4e;
          uVar8 = 0x1380;
          iVar2 = FUN_1380_0be2(&local_32,unaff_SS,local_16);
          local_e = (undefined4 *)CONCAT22(iVar2,(undefined4 *)local_e);
          puVar6 = (undefined4 *)((-(uint)(iVar2 == 0) & 0xff10) - 0xee0);
        }
      }
    }
    else {
      local_5a = local_4a;
      local_56 = local_46;
      puVar6 = (undefined4 *)0xf060;
    }
    local_5a = CONCAT22(local_5a._2_2_ + 1,(int)local_5a + 1);
    local_56 = CONCAT22(local_56._2_2_ + -1,(int)local_56 + -1);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_1310_063e(1);
      if (puVar6 == (undefined4 *)0xf060) {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)0xf060);
        FUN_1380_1094(1,&local_4a,unaff_SS,(int)local_6);
      }
      else {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar6);
        FUN_1380_1110(1,local_e._2_2_,&local_52,unaff_SS,(int)local_6);
      }
      uVar8 = 0x1380;
      uVar7 = (int)local_6;
      local_6 = CONCAT22(1,(int)local_6);
      uVar3 = 1;
      do {
        iVar2 = *(int *)((int)(undefined4 *)&DAT_1628_2a6c + 2) - (int)local_22;
        iVar4 = *(int *)&DAT_1628_2a6c - local_22._2_2_;
        _local_1a = CONCAT22(iVar4,iVar2);
        iVar2 = PTINRECT(uVar8,iVar2,iVar4,&local_5a);
        if ((iVar2 == 0) != (uVar3 == 0)) {
          uVar3 = (uint)(uVar3 == 0);
          if ((undefined4 *)local_e == (undefined4 *)0xf060) {
            FUN_1380_1094(uVar3,&local_4a,unaff_SS,uVar7);
          }
          else {
            FUN_1380_1110(uVar3,local_e._2_2_,&local_52,unaff_SS,uVar7);
          }
        }
        uVar8 = 0x1310;
        uVar5 = FUN_1310_099c();
      } while ((char)uVar5 != '\0');
      local_6 = CONCAT22(uVar3,(int)local_6);
      uVar8 = 0x1310;
      FUN_1310_063e(0);
      if (uVar3 != 0) {
        if ((undefined4 *)local_e == (undefined4 *)0xf060) {
          FUN_1380_1094(0,&local_4a,unaff_SS,(int)local_6);
        }
        else {
          FUN_1380_1110(0,local_e._2_2_,&local_52,unaff_SS,(int)local_6);
        }
        uVar8 = 0x1380;
        FUN_1380_0000((int)(undefined4 *)local_e,param_4._2_2_,0);
      }
      goto LAB_1220_0ba3;
    }
  }
  else if ((uint)param_4 < 0xa2) {
    cVar1 = (char)param_4;
    if (cVar1 == -0x7d) {
      *local_e = local_32;
      ((undefined4 *)local_e)[1] = uStack_2e;
      uVar8 = 0x1778;
      OFFSETRECT(0x1380,local_22._2_2_,(int)local_22,(undefined4 *)local_e);
    }
    else {
      uVar7 = (undefined2)((ulong)local_16 >> 0x10);
      if (cVar1 == -0x7b) {
        if (local_6._2_2_ != 0) {
          *(char *)((int)local_16 + 0x6f) = '\x01' - (*(int *)&DAT_1628_0404 == 0);
        }
        iVar2 = GETWINDOWTEXT(0x1380,0x100,local_15a);
        FUN_1380_0f04((undefined2 *)&local_32,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,local_2a));
        FUN_1380_0fd6(iVar2,(undefined1 *)CONCAT22(unaff_SS,local_15a),
                      (int *)CONCAT22(unaff_SS,local_42),(undefined4 *)CONCAT22(unaff_SS,local_3a),
                      (uint)*(byte *)((int)local_16 + 0x6f),(int)local_6);
        uVar8 = 0x1380;
        FUN_1380_1094(0,&local_4a,unaff_SS,(int)local_6);
        if (uVar3 != 0) {
          puVar6 = &local_52;
          uVar7 = (int)local_6;
          iVar2 = FUN_1380_0be2(&local_32,unaff_SS,local_16);
          uVar8 = 0x1380;
          FUN_1380_1110(0,iVar2,puVar6,unaff_SS,uVar7);
        }
      }
      else {
        if (cVar1 != -0x7a) goto LAB_1220_0ba8;
        iVar2 = param_3;
        if (local_6._2_2_ != 0) {
          iVar2 = *(int *)&DAT_1628_0404;
        }
        *(char *)((int)local_16 + 0x6f) = '\x01' - (iVar2 == 0);
      }
    }
LAB_1220_0ba3:
    local_10 = 0;
  }
LAB_1220_0ba8:
  uVar7 = 0x1778;
  RELEASEDC(uVar8,(int)local_6);
LAB_1220_0bb3:
  if (local_10 != 0) {
    if ((uint)param_4 == 0xa1) {
      uVar7 = 0x1300;
      FUN_1300_15e0((int)local_16,(int)((ulong)local_16 >> 0x10),0);
    }
    if (((uint)param_4 == 0x85) || (uVar8 = uVar7, (uint)param_4 == 0x86)) {
      uVar8 = 0x1778;
      local_6 = GETWINDOWLONG(uVar7,0xfff0);
      if ((local_16 != 0) && (*(char *)((int)local_16 + 0x71) == '\x01')) {
        uVar8 = 0x1778;
        SETWINDOWLONG(0x1778,(int)local_6,(uint)(local_6 >> 0x10) | 0x100,0xfff0);
      }
    }
    if ((local_11 & 2) == 0) {
      if ((local_11 & 0x80) == 0) {
        local_a = DEFWINDOWPROC(uVar8,param_1,param_2,param_3,(uint)param_4);
      }
      else {
        local_a = DEFDLGPROC(uVar8,param_1,param_2,param_3,(uint)param_4);
      }
    }
    else {
      local_a = DEFMDICHILDPROC(uVar8,param_1,param_2,param_3,(uint)param_4);
    }
    if (((((uint)param_4 == 0x85) || ((uint)param_4 == 0x86)) && (local_16 != 0)) &&
       (*(char *)((int)local_16 + 0x71) == '\x01')) {
      SETWINDOWLONG(0x1778,(int)local_6,(int)(local_6 >> 0x10),0xfff0);
    }
    if ((uint)param_4 == 0xa1) {
      FUN_10f8_15e4(param_4._2_2_,(int)local_16,(int)((ulong)local_16 >> 0x10));
    }
  }
  return local_a;
}


