
/* ==== FUN_0043349c @ 0043349c ==== 
 * signature: undefined __stdcall FUN_0043349c(undefined4 * param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6)
 * body: 0043349c-00433791
 */

void FUN_0043349c(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint unaff_EBX;
  undefined2 uVar7;
  undefined4 uVar6;
  ushort uVar8;
  undefined4 local_28 [2];
  uint *local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_d;
  uint local_c [2];
  
  iVar1 = DAT_0052e60a;
  uVar7 = (undefined2)(unaff_EBX >> 0x10);
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)(DAT_0053180e + 0x10);
  }
  local_18 = *param_1;
  local_14 = param_1[1];
  bVar2 = FUN_004285f0(&DAT_0053182e);
  if ((!bVar2) && (*(char *)(DAT_0052d490 + 0x810) == '\0')) {
    *(char *)(DAT_0052d490 + 0x810) = '\x01';
    param_2 = param_2 & ~*(uint *)(DAT_0052e60a + 0x546a);
    param_3 = param_3 & ~*(uint *)(DAT_0052e60a + 0x546e);
    param_4 = param_4 & ~*(uint *)(DAT_0052e60a + 0x5472);
    param_5 = param_5 & ~*(uint *)(DAT_0052e60a + 0x5476);
    if (*(char *)(DAT_0052d490 + 0x4e) != '\0') {
      uVar8 = 6;
      pcVar5 = (char *)(iVar1 + 0x1038);
      do {
        if ((short)uVar8 < 0x80) {
          unaff_EBX = 1 << ((byte)uVar8 & 0x1f);
          bVar2 = (*(uint *)((int)&param_2 + (int)((short)(uVar8 & 0xffe7) >> 3)) & unaff_EBX) != 0;
        }
        else {
          bVar2 = false;
        }
        uVar7 = (undefined2)(unaff_EBX >> 0x10);
        if (((bVar2) && (*pcVar5 != '\0')) && ((pcVar5[0x16] & 0x60U) != 0)) {
          FUN_004dd04e((short *)&local_18,-2,-2);
          break;
        }
        uVar8 = uVar8 + 1;
        pcVar5 = pcVar5 + 0x18;
      } while ((short)uVar8 < 0x7e);
    }
    if ((DAT_005317f8 != '\0') && ((param_2 & 0x20) != 0)) {
      iVar3 = FUN_004171f7((int *)(DAT_0052e60a + 12000));
      FUN_004b8566(iVar3);
    }
    uVar4 = FUN_004de7d0((short *)&local_18,(short *)(**(int **)(DAT_0053180e + 0x1c) + 2),
                         (short *)local_c);
    if (((char)uVar4 != '\0') &&
       (uVar4 = FUN_004de7d0((short *)local_c,(short *)(DAT_0053180e + 0x10),(short *)local_c),
       (char)uVar4 != '\0')) {
      FUN_004dc5bc(&local_1c);
      FUN_004debdf(DAT_0053180e);
      local_d = DAT_005317be;
      FUN_0042863f(&DAT_0053182e,(short *)local_c,local_28);
      uVar6 = CONCAT22(uVar7,6);
      pcVar5 = (char *)(iVar1 + 0x1038);
      DAT_005317be = 1;
      FUN_00431f63(DAT_0052e60a);
      do {
        uVar8 = (ushort)uVar6;
        if ((short)uVar8 < 0x80) {
          bVar2 = (*(uint *)((int)&param_2 + (int)((short)(uVar8 & 0xffe7) >> 3)) &
                  1 << ((byte)uVar6 & 0x1f)) != 0;
        }
        else {
          bVar2 = false;
        }
        if (((bVar2) && (*pcVar5 != '\0')) &&
           (uVar4 = FUN_004de7d0((short *)local_c,(short *)(iVar1 + (short)uVar8 * 8 + 0x1b48),
                                 &DAT_005317e8), (char)uVar4 != '\0')) {
          FUN_00431b01(uVar6,0);
        }
        uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),uVar8 + 1);
        pcVar5 = pcVar5 + 0x18;
      } while ((short)(uVar8 + 1) < 0x7e);
      FUN_004f3328((short *)local_c);
      FUN_004286b6(&DAT_0053182e,local_28);
      if (param_6 != 0) {
        FUN_004358fe(local_c,&local_20);
        FUN_00402254(DAT_0052e60a);
        FUN_00431d1f(0x17,param_2,param_3,param_4,param_5,local_c,DAT_0052e60a);
        FUN_004658a0(0x5317f8,local_c);
        FUN_00435946(local_20);
        FUN_0040216c(DAT_0052e60a);
        FUN_00431d1f(0x18,param_2,param_3,param_4,param_5,local_c,DAT_0052e60a);
        DAT_005317be = local_d;
      }
      FUN_004debdf(local_1c);
    }
    *(undefined1 *)(DAT_0052d490 + 0x810) = 0;
  }
  return;
}


