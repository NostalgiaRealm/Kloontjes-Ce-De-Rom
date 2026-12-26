
/* ==== FUN_1260_0a50 @ 1260:0a50 ==== 
 * signature: undefined __stdcall16far FUN_1260_0a50(undefined2 param_1, long param_2)
 * body: 1260:0a50-1260:0cbe;1260:0cc0-1260:0cc6;1260:0cc8-1260:0cd2;1260:0cd4-1260:0cda;1260:0cdc-1260:0d92;1260:0d94-1260:0e1c
 */

void __stdcall16far FUN_1260_0a50(undefined2 param_1,long param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined3 extraout_var;
  undefined2 *puVar8;
  long *plVar9;
  byte *pbVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar12;
  byte *pbVar13;
  ulong uVar14;
  undefined2 *puVar15;
  long *plVar16;
  undefined2 uVar17;
  undefined1 local_43e [256];
  undefined1 local_33e [256];
  undefined2 local_23e [128];
  undefined1 local_13e [256];
  long local_3e [3];
  long local_30;
  long lStack_2c;
  undefined4 local_28;
  int local_24;
  int local_22;
  undefined4 local_20;
  byte local_1b;
  undefined2 *local_1a;
  int iVar18;
  int local_16;
  long *local_8;
  
  local_24 = 0;
  local_20._0_2_ = (byte *)0x0;
  local_20._2_2_ = 0;
  uVar12 = FUN_1260_084e(DAT_1628_0064);
  uVar17 = 0;
  uVar11 = DAT_1628_2be8;
  iVar5 = FINDRESOURCE(unaff_CS,5,0,param_1,0);
  if (iVar5 != 0) {
    uVar17 = DAT_1628_2be8;
    local_24 = LOADRESOURCE(0x1778,iVar5);
  }
  pbVar13 = (byte *)CONCAT22(local_20._2_2_,(byte *)local_20);
  if (local_24 != 0) {
    pbVar13 = (byte *)LOCKRESOURCE(0x1778,local_24,uVar17,uVar11);
  }
  local_20._2_2_ = (int)((ulong)pbVar13 >> 0x10);
  pbVar10 = (byte *)pbVar13;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_28));
  FUN_1608_6fbe((int)param_2,param_2._2_2_);
  DAT_1628_0406 = DAT_1628_0406 + 1;
  FUN_1098_0310(1);
  uVar17 = 0x1098;
  FUN_1098_0310(0);
  if (local_20._2_2_ == 0 && pbVar10 == (byte *)0x0) {
    local_20 = (byte *)CONCAT22(local_20._2_2_,pbVar10);
    puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 0x9c);
    uVar6 = 1;
    if (*(int *)*(undefined4 *)puVar1 != -1) {
      do {
        uVar17 = 0x1248;
        plVar16 = (long *)FUN_1248_0106();
        FUN_1260_0e1e(uVar6,0x10000000,(undefined2 *)((int)(long *)plVar16 + 0xe),
                      (int)((ulong)plVar16 >> 0x10),0,plVar16,param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 <= *(int *)*puVar1 + 1U);
    }
  }
  else {
    FUN_1300_0dd0();
    FUN_1300_0dd6((undefined2 *)CONCAT22(local_20._2_2_,pbVar10));
    uVar3 = FUN_1300_0dfa((byte *)CONCAT22(local_20._2_2_,pbVar10));
    local_22 = FUN_1300_0fb2();
    FUN_1248_079a();
    FUN_1300_0e0a(0x100,local_13e,unaff_SS,&local_22,unaff_SS,(int)pbVar10,local_20._2_2_);
    FUN_1300_0e8c(0x100,local_23e,unaff_SS,&local_22,unaff_SS,(int)pbVar10,local_20._2_2_);
    FUN_1300_0ee8(0x100,local_33e,unaff_SS,(int *)CONCAT22(unaff_SS,&local_22),(int)pbVar10,
                  local_20._2_2_);
    FUN_1300_0f30((int *)CONCAT22(unaff_SS,&local_22),pbVar10,local_20._2_2_);
    uVar17 = 0x1300;
    FUN_1300_0f6a(0x100,local_43e,unaff_SS,(int *)CONCAT22(unaff_SS,&local_22),(int)pbVar10,
                  local_20._2_2_);
    local_20 = (byte *)CONCAT22(local_20._2_2_,pbVar10);
    local_16 = (int)CONCAT31(extraout_var,uVar3);
    while (local_16 != 0) {
      FUN_1300_0fb6();
      uVar14 = FUN_1300_0fc6((int *)CONCAT22(unaff_SS,&local_22),(int)(byte *)local_20,
                             (int)((ulong)local_20 >> 0x10));
      FUN_1300_0fe4((int)uVar12,(int)((ulong)uVar12 >> 0x10),(uint *)&local_30,unaff_SS,
                    (int *)CONCAT22(unaff_SS,&local_22),(int)(byte *)local_20,
                    (int)((ulong)local_20 >> 0x10));
      uVar6 = FUN_1300_107a((int *)CONCAT22(unaff_SS,&local_22),(int)(byte *)local_20,
                            (int)((ulong)local_20 >> 0x10));
      _local_8 = (long *)FUN_1248_0106();
      if (_local_8 == (long *)0x0) {
        _local_8 = (long *)CONCAT22(unaff_SS,local_3e);
        plVar9 = local_3e;
        for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
          plVar16 = plVar9;
          plVar9 = plVar9 + 1;
          *plVar16 = 0;
        }
        *(undefined2 *)plVar9 = 0;
      }
      uVar11 = (undefined2)((ulong)_local_8 >> 0x10);
      plVar9 = (long *)_local_8;
      plVar9[1] = local_30;
      plVar9[2] = lStack_2c;
      iVar5 = FUN_1300_1190();
      local_22 = local_22 + iVar5;
      puVar8 = local_23e;
      puVar7 = (undefined2 *)
               FUN_1300_1094(0x100,(uint)puVar8,unaff_SS,&local_22,unaff_SS,(int)(byte *)local_20,
                             (int)((ulong)local_20 >> 0x10));
      _local_1a = (undefined2 *)CONCAT22(puVar8,puVar7);
      puVar15 = (undefined2 *)
                FUN_1300_1100(0x100,local_33e,unaff_SS,(int *)CONCAT22(unaff_SS,&local_22),
                              (int)(byte *)local_20,(int)((ulong)local_20 >> 0x10));
      uVar17 = 0x1300;
      FUN_1300_1148(0x100,local_13e,unaff_SS,(int *)CONCAT22(unaff_SS,&local_22),
                    (int)(byte *)local_20,(int)((ulong)local_20 >> 0x10));
      puVar2 = _local_1a;
      local_1b = *(byte *)(plVar9 + 3) & 0x7f;
      if (_local_1a == (undefined2 *)0x80) {
        uVar17 = 0x1778;
        LSTRCPY();
        _local_1a = (undefined2 *)CONCAT22(unaff_SS,local_23e);
        if ((uint)uVar14 == 0xb) {
LAB_1260_0cc8:
          _local_1a = (undefined2 *)0x0;
          puVar2 = _local_1a;
        }
        else {
          puVar2 = _local_1a;
          if ((uint)uVar14 < 0xc) {
            cVar4 = (char)uVar14;
            if (cVar4 == '\x03') {
              local_1b = 5;
            }
            else {
              if (cVar4 == '\a') goto LAB_1260_0cc8;
              if (cVar4 != '\t') goto LAB_1260_0cb8;
              local_1b = 6;
            }
          }
          else {
LAB_1260_0cb8:
            local_1b = 4;
          }
        }
      }
      else {
        iVar18 = (int)((ulong)_local_1a >> 0x10);
        if ((local_1a == (undefined2 *)((int)(undefined2 *)&DAT_1628_0080 + 1)) && (iVar18 == 0)) {
          local_1b = 0x10;
        }
        else if ((local_1a == (undefined2 *)&DAT_1628_0082) && (iVar18 == 0)) {
          local_1b = 8;
        }
        else if (((local_1a != (undefined2 *)((int)(undefined2 *)&DAT_1628_0082 + 1)) ||
                 (iVar18 != 0)) &&
                (((local_1a == (undefined2 *)&DAT_1628_0084 && (iVar18 == 0)) ||
                 ((local_1a != (undefined2 *)((int)(undefined2 *)&DAT_1628_0084 + 1) ||
                  (iVar18 != 0)))))) goto LAB_1260_0d5b;
        uVar17 = 0x1778;
        _local_1a = puVar2;
        LSTRCPY();
        _local_1a = (undefined2 *)CONCAT22(unaff_SS,local_23e);
        puVar2 = _local_1a;
      }
LAB_1260_0d5b:
      _local_1a = puVar2;
      *(byte *)(plVar9 + 3) = local_1b;
      if ((uVar14 >> 0x10 & 0x800) != 0) {
        *(byte *)(plVar9 + 3) = *(byte *)(plVar9 + 3) | 0x80;
      }
      FUN_1260_0e1e(uVar6,uVar14,(undefined2 *)puVar15,(int)((ulong)puVar15 >> 0x10),(long)_local_1a
                    ,_local_8,param_2);
      local_16 = local_16 + -1;
    }
  }
  if (local_20 != (byte *)0x0) {
    GLOBALUNLOCK(uVar17,local_24);
    FREERESOURCE();
  }
  DAT_1628_0406 = DAT_1628_0406 + -1;
  FUN_1608_6fbe((int)local_28,(uint *)((ulong)local_28 >> 0x10));
  return;
}


