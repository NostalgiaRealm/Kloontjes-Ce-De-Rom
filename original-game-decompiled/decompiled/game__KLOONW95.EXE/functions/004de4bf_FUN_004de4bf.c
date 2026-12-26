
/* ==== FUN_004de4bf @ 004de4bf ==== 
 * signature: undefined __stdcall FUN_004de4bf(uint * param_1)
 * body: 004de4bf-004de678
 */

void FUN_004de4bf(uint *param_1)

{
  undefined2 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int local_10;
  uint local_c;
  undefined2 uStack_8;
  
  if ((*DAT_0052adb4 & 2) == 0) {
    FUN_004dc423(*(uint *)(&DAT_00525830 +
                          (uint)(ushort)(((*param_1 & 0x80000000) == 0) - 1 & 2 |
                                         (ushort)((param_1[1] & 0x8000) != 0) |
                                        ((*param_1 & 0x8000) == 0) - 1 & 4) * 4));
  }
  else {
    if (*(int *)(DAT_005365d0 + 0x5c) != 0) {
      FUN_004d505c(0x1a,param_1);
    }
    if (((*(short *)(DAT_005365d0 + 0x24) != (short)*param_1) ||
        (*(short *)((int)param_1 + 2) != *(short *)(DAT_005365d0 + 0x26))) ||
       ((short)param_1[1] != *(short *)(DAT_005365d0 + 0x28))) {
      if (((*DAT_00537210 == 0) || ((DAT_0052ac74 == 0 && (DAT_0052ad9c == 0)))) ||
         (8 < DAT_0052adc8)) {
        local_c = *param_1;
        uStack_8 = (undefined2)param_1[1];
      }
      else {
        local_10 = FUN_0042a5c6((ushort *)param_1);
        *(int *)(DAT_005365d0 + 0x50) = local_10;
        FUN_004cd0f2((int *)0x0,(undefined4 *)0x0);
        FUN_0042a63f((ushort)local_10,&local_c);
      }
      puVar1 = (undefined2 *)(DAT_005365d0 + 0x28);
      *(uint *)(DAT_005365d0 + 0x24) = local_c;
      *puVar1 = uStack_8;
      if (DAT_0052adb4[0x12e] == 1) {
        FUN_004dbe9c(&local_c);
      }
      pbVar2 = DAT_0052adb4 + 0xf6;
      *(uint *)(DAT_0052adb4 + 0xf2) = local_c;
      *(undefined2 *)pbVar2 = uStack_8;
      if (((DAT_0052ac74 == 0) && (DAT_0052ad9c == 0)) || (8 < DAT_0052adc8)) {
        uVar3 = FUN_004dbe2b((ushort *)&local_c);
      }
      else {
        uVar3 = FUN_004de2e3((short)local_10);
      }
      *(uint *)(DAT_0052adb4 + 0x116) = uVar3;
      DAT_0052adb4[0x48] = DAT_0052adb4[0x48] | 1;
      if ((*(int **)(DAT_005365d0 + 0x3a) != (int *)0x0) &&
         ((DAT_0052a358 == DAT_0052adb8 || (DAT_0053672c != 0)))) {
        FUN_004c617e(**(int **)(DAT_005365d0 + 0x3a));
      }
    }
  }
  return;
}


