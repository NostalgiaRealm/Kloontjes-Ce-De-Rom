
/* ==== FUN_004d9151 @ 004d9151 ==== 
 * signature: undefined __stdcall FUN_004d9151(undefined4 param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d9151-004d9666
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d9151(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  int iVar6;
  byte local_11c;
  undefined1 local_11b [255];
  undefined4 local_1c;
  undefined4 local_18;
  tagSIZE local_14;
  undefined2 local_c;
  ushort local_a;
  short sStack_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  bVar2 = false;
  if (((*(undefined4 **)(DAT_005365d0 + 0x68) != (undefined4 *)0x0) &&
      (pcVar1 = (code *)**(undefined4 **)(DAT_005365d0 + 0x68), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_004d9667)) {
    (*pcVar1)((int)(short)param_1,param_2,param_3,param_4);
    return;
  }
  if ((*(int *)(DAT_005365d0 + 0x5c) != 0) && (iVar4 = FUN_004d5162(), iVar4 != 0)) {
    sVar3 = *(short *)(DAT_005365d0 + 0x44);
    if (sVar3 != DAT_00537046) {
      sStack_8 = sVar3;
      FUN_00464203(sVar3,&local_11c);
      sVar3 = FUN_004bae1e(3,sStack_8,&local_11c);
      if (sVar3 == 1) {
        uStack_6 = (ushort)local_11c;
        local_a = uStack_6 + 3;
        FUN_004d4dd1(0x2c,local_a);
        local_a = local_a - 2;
        FUN_004d4f2e(2,&local_a);
        FUN_004d4f2e(2,&sStack_8);
        FUN_004d4ee3(1,&uStack_6);
        FUN_004d4ee3(uStack_6,local_11b);
        FUN_004d4e62();
      }
      FUN_004d4dd1(3,2);
      FUN_004d4f2e(2,(void *)(DAT_005365d0 + 0x44));
      FUN_004d4e62();
      DAT_00537046 = *(short *)(DAT_005365d0 + 0x44);
    }
    if (*(char *)(DAT_005365d0 + 0x46) != DAT_00537048) {
      FUN_004d4dd1(4,2);
      FUN_004d4ee3(1,(void *)(DAT_005365d0 + 0x46));
      local_c = 0;
      FUN_004d4ee3(1,&local_c);
      FUN_004d4e62();
      DAT_00537048 = *(char *)(DAT_005365d0 + 0x46);
    }
    if (*(short *)(DAT_005365d0 + 0x48) != DAT_0053704a) {
      FUN_004d4dd1(5,2);
      FUN_004d4f2e(2,(void *)(DAT_005365d0 + 0x48));
      FUN_004d4e62();
      DAT_0053704a = *(short *)(DAT_005365d0 + 0x48);
    }
    if (*(short *)(DAT_005365d0 + 0x4a) != DAT_0053704c) {
      FUN_004d4dd1(0xd,2);
      FUN_004d4f2e(2,(void *)(DAT_005365d0 + 0x4a));
      FUN_004d4e62();
      DAT_0053704c = *(short *)(DAT_005365d0 + 0x4a);
    }
    if (*(int *)(DAT_005365d0 + 0x4c) != DAT_0053704e) {
      FUN_004d4dd1(6,4);
      FUN_004d4f85();
      FUN_004d4e62();
      DAT_0053704e = *(int *)(DAT_005365d0 + 0x4c);
    }
    iVar4 = _memcmp(&DAT_00537052,&param_3,4);
    if ((iVar4 != 0) || (iVar4 = _memcmp(&DAT_00537056,&param_4,4), iVar4 != 0)) {
      FUN_004d4dd1(0x10,8);
      FUN_004d4f2e(4,&param_3);
      FUN_004d4f2e(4,&param_4);
      FUN_004d4e62();
      DAT_00537052 = param_3;
      _DAT_00537056 = param_4;
    }
    FUN_004d4dd1(0x28,(short)param_1 + 5);
    FUN_004d4f2e(4,(void *)(DAT_005365d0 + 0x30));
    FUN_004d4ee3(1,&param_1);
    FUN_004d4ee3((ushort)param_1,param_2);
    FUN_004d4e62();
    _DAT_0053705a = *(undefined4 *)(DAT_005365d0 + 0x30);
  }
  if ((((*(short *)(DAT_005365d0 + 0x42) < 0) || (*(int *)(DAT_0052adb4 + 0x126) == 0)) ||
      (*(int *)(DAT_0052adb4 + 0x102) != 0)) || (iVar4 = 1, *(int *)(DAT_0052adb4 + 0x106) != 0)) {
    iVar4 = 0;
  }
  if ((iVar4 != 0) || (*(int *)(DAT_005365d0 + 0x5c) != 0)) {
    FUN_004d8c4a(iVar4);
    uVar5 = FUN_004d83d2((ushort)param_1,param_2,&local_14);
    param_1 = CONCAT22(param_1._2_2_,(short)uVar5);
    if ((short)uVar5 == 0) {
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      FUN_004dece3((undefined2 *)&local_1c,*(short *)(DAT_0052adb4 + 0x38) + -1,
                   (*(short *)(DAT_0052adb4 + 0x36) - *(short *)(DAT_0052adb4 + 0x13c)) + -1,
                   (short)local_14.cx + *(short *)(DAT_0052adb4 + 0x38) + 9,
                   (short)*(undefined4 *)(DAT_0052adb4 + 0x140) + *(short *)(DAT_0052adb4 + 0x36) +
                   1);
      FUN_004c865b(local_1c,local_18,(short)*(undefined4 *)(DAT_0052adb4 + 0x138));
    }
    if (DAT_005355d0 == 0) {
      if (DAT_0052a730 != 0) {
        FUN_004d8c4a(iVar4);
      }
      if ((DAT_0052adb8 == DAT_0052a358) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      if (((DAT_0052adb8 == DAT_0052a358) && (DAT_0052a2c8 == 0)) &&
         ((*(byte *)(DAT_0052adb4 + 0x16b) & 8) != 0)) {
        iVar4 = FUN_004d8b89(iVar6);
      }
      if (iVar4 != 0) {
        if (iVar6 != 0) {
          if ((*(byte *)(DAT_0052adb4 + 0x16b) & 8) == 0) {
            iVar6 = 0;
          }
          else {
            FUN_004d8a0f(1);
          }
        }
        if (((DAT_0052a730 == 0) && (*(short *)(DAT_005365d0 + 0x48) != 1)) &&
           (*(short *)(DAT_005365d0 + 0x48) != 9)) {
          FUN_004d8a9a((short)local_14.cx);
          bVar2 = true;
        }
        FUN_004d8deb((short)param_1,(short *)&local_1c);
        if (bVar2) {
          FUN_004d8b6a();
        }
        if (iVar6 != 0) {
          FUN_004d8a0f(0);
        }
      }
    }
    else if (iVar4 != 0) {
      FUN_004d8bdb(local_14.cx);
    }
    if (DAT_0052a730 != 0) {
      FUN_004c84f3(CONCAT22((short)((uint)DAT_005365d0 >> 0x10),*(undefined2 *)(DAT_005365d0 + 0x48)
                           ));
    }
    local_14.cy = 0;
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004da5fd(&local_14.cx,&local_14.cy,1);
    }
    *(short *)(DAT_0052adb4 + 0x38) = *(short *)(DAT_0052adb4 + 0x38) + (short)local_14.cx;
    *(short *)(DAT_0052adb4 + 0x36) = *(short *)(DAT_0052adb4 + 0x36) + (short)local_14.cy;
    *(undefined4 *)(DAT_005365d0 + 0x30) = *(undefined4 *)(DAT_0052adb4 + 0x36);
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004dacdc((short *)(DAT_005365d0 + 0x32),(short *)(DAT_005365d0 + 0x30));
    }
  }
  return;
}


