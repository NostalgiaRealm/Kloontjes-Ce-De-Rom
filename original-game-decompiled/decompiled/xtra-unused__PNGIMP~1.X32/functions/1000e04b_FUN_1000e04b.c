
/* ==== FUN_1000e04b @ 1000e04b ==== 
 * signature: undefined __cdecl FUN_1000e04b(int * param_1)
 * body: 1000e04b-1000e7d3
 */

void __cdecl FUN_1000e04b(int *param_1)

{
  float fVar1;
  double dVar2;
  int iVar3;
  byte bVar4;
  double dVar5;
  void *pvVar6;
  int iVar7;
  longlong lVar8;
  uint local_48;
  uint local_38;
  uint local_30;
  uint local_2c;
  int local_24;
  uint local_20;
  uint local_1c;
  int iStack_18;
  int local_10;
  uint local_c;
  int iStack_8;
  
  if (*(byte *)((int)param_1 + 0xe2) < 9) {
    dVar2 = (double)(1.0 / ((float)param_1[0x45] * (float)param_1[0x46]));
    pvVar6 = FUN_1000fc25(param_1,0x100);
    param_1[0x47] = (int)pvVar6;
    for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
      iStack_8 = (int)((ulonglong)dVar2 >> 0x20);
      local_c = SUB84(dVar2,0);
      FUN_10020d30(SUB84((double)local_10 / 255.0,0),
                   (int)((ulonglong)((double)local_10 / 255.0) >> 0x20),local_c,iStack_8);
      lVar8 = __ftol();
      *(char *)(param_1[0x47] + local_10) = (char)lVar8;
    }
    if ((*(byte *)(param_1 + 0x19) & 0x80) != 0) {
      fVar1 = (float)param_1[0x45];
      pvVar6 = FUN_1000fc25(param_1,0x100);
      param_1[0x49] = (int)pvVar6;
      for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
        iStack_8 = (int)((ulonglong)(1.0 / (double)fVar1) >> 0x20);
        local_c = SUB84(1.0 / (double)fVar1,0);
        FUN_10020d30(SUB84((double)local_10 / 255.0,0),
                     (int)((ulonglong)((double)local_10 / 255.0) >> 0x20),local_c,iStack_8);
        lVar8 = __ftol();
        *(char *)(param_1[0x49] + local_10) = (char)lVar8;
      }
      fVar1 = (float)param_1[0x46];
      pvVar6 = FUN_1000fc25(param_1,0x100);
      param_1[0x48] = (int)pvVar6;
      for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
        iStack_8 = (int)((ulonglong)(1.0 / (double)fVar1) >> 0x20);
        local_c = SUB84(1.0 / (double)fVar1,0);
        FUN_10020d30(SUB84((double)local_10 / 255.0,0),
                     (int)((ulonglong)((double)local_10 / 255.0) >> 0x20),local_c,iStack_8);
        lVar8 = __ftol();
        *(char *)(param_1[0x48] + local_10) = (char)lVar8;
      }
    }
  }
  else {
    if ((*(byte *)((int)param_1 + 0xe1) & 2) == 0) {
      local_2c = (uint)*(byte *)((int)param_1 + 0x137);
    }
    else {
      local_2c = (uint)*(byte *)(param_1 + 0x4d);
      if (local_2c < *(byte *)((int)param_1 + 0x135)) {
        local_2c = (uint)*(byte *)((int)param_1 + 0x135);
      }
      if (local_2c < *(byte *)((int)param_1 + 0x136)) {
        local_2c = (uint)*(byte *)((int)param_1 + 0x136);
      }
    }
    if (local_2c == 0) {
      local_30 = 0;
    }
    else {
      local_30 = 0x10 - local_2c;
    }
    if (((*(byte *)((int)param_1 + 0x65) & 4) != 0) && ((int)local_30 < 5)) {
      local_30 = 5;
    }
    if (8 < (int)local_30) {
      local_30 = 8;
    }
    if ((int)local_30 < 0) {
      local_30 = 0;
    }
    param_1[0x44] = local_30 & 0xff;
    bVar4 = (byte)local_30;
    iVar7 = 1 << (8 - bVar4 & 0x1f);
    dVar2 = (double)(1.0 / ((float)param_1[0x45] * (float)param_1[0x46]));
    pvVar6 = FUN_1000fc25(param_1,iVar7 << 2);
    param_1[0x4a] = (int)pvVar6;
    if (((*(byte *)((int)param_1 + 0x65) & 4) == 0) || ((*(byte *)(param_1 + 0x19) & 0x80) != 0)) {
      for (local_20 = 0; (int)local_20 < iVar7; local_20 = local_20 + 1) {
        pvVar6 = FUN_1000fc25(param_1,0x200);
        *(void **)(param_1[0x4a] + local_20 * 4) = pvVar6;
        iVar3 = *(int *)(local_30 * 4 + 0x1002f688);
        for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 1) {
          iStack_18 = (int)((ulonglong)dVar2 >> 0x20);
          local_1c = SUB84(dVar2,0);
          dVar5 = (double)(local_24 * 0x100 + (iVar3 * local_20 >> 4)) / 65535.0;
          FUN_10020d30(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),local_1c,iStack_18);
          lVar8 = __ftol();
          *(short *)(*(int *)(param_1[0x4a] + local_20 * 4) + local_24 * 2) = (short)lVar8;
        }
      }
    }
    else {
      for (local_20 = 0; (int)local_20 < iVar7; local_20 = local_20 + 1) {
        pvVar6 = FUN_1000fc25(param_1,0x200);
        *(void **)(param_1[0x4a] + local_20 * 4) = pvVar6;
      }
      local_38 = 0;
      for (local_20 = 0; (int)local_20 < 0x100; local_20 = local_20 + 1) {
        dVar5 = ((double)(int)local_20 + 0.5) / 256.0;
        iStack_18 = (int)((ulonglong)(1.0 / dVar2) >> 0x20);
        local_1c = SUB84(1.0 / dVar2,0);
        local_48 = SUB84(dVar5,0);
        FUN_10020d30(local_48,(int)((ulonglong)dVar5 >> 0x20),local_1c,iStack_18);
        lVar8 = __ftol();
        for (; local_38 <= (uint)lVar8; local_38 = local_38 + 1) {
          *(ushort *)
           (*(int *)(param_1[0x4a] + (0xff >> (bVar4 & 0x1f) & local_38) * 4) +
           (local_38 >> (8 - bVar4 & 0x1f)) * 2) =
               (ushort)((local_20 & 0xffff) << 8) | (ushort)local_20;
        }
      }
      for (; local_38 < (uint)(iVar7 << 8); local_38 = local_38 + 1) {
        *(undefined2 *)
         (*(int *)(param_1[0x4a] + (0xff >> (bVar4 & 0x1f) & local_38) * 4) +
         (local_38 >> (8 - bVar4 & 0x1f)) * 2) = 0xffff;
      }
    }
    if ((*(byte *)(param_1 + 0x19) & 0x80) != 0) {
      fVar1 = (float)param_1[0x45];
      pvVar6 = FUN_1000fc25(param_1,iVar7 << 2);
      param_1[0x4c] = (int)pvVar6;
      for (local_20 = 0; (int)local_20 < iVar7; local_20 = local_20 + 1) {
        pvVar6 = FUN_1000fc25(param_1,0x200);
        *(void **)(param_1[0x4c] + local_20 * 4) = pvVar6;
        iVar3 = *(int *)(local_30 * 4 + 0x1002f688);
        for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 1) {
          iStack_18 = (int)((ulonglong)(1.0 / (double)fVar1) >> 0x20);
          local_1c = SUB84(1.0 / (double)fVar1,0);
          dVar2 = (double)(local_24 * 0x100 + (iVar3 * local_20 >> 4)) / 65535.0;
          FUN_10020d30(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20),local_1c,iStack_18);
          lVar8 = __ftol();
          *(short *)(*(int *)(param_1[0x4c] + local_20 * 4) + local_24 * 2) = (short)lVar8;
        }
      }
      fVar1 = (float)param_1[0x46];
      pvVar6 = FUN_1000fc25(param_1,iVar7 << 2);
      param_1[0x4b] = (int)pvVar6;
      for (local_20 = 0; (int)local_20 < iVar7; local_20 = local_20 + 1) {
        pvVar6 = FUN_1000fc25(param_1,0x200);
        *(void **)(param_1[0x4b] + local_20 * 4) = pvVar6;
        iVar3 = *(int *)(local_30 * 4 + 0x1002f688);
        for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 1) {
          iStack_18 = (int)((ulonglong)(1.0 / (double)fVar1) >> 0x20);
          local_1c = SUB84(1.0 / (double)fVar1,0);
          dVar2 = (double)(local_24 * 0x100 + (iVar3 * local_20 >> 4)) / 65535.0;
          FUN_10020d30(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20),local_1c,iStack_18);
          lVar8 = __ftol();
          *(short *)(*(int *)(param_1[0x4b] + local_20 * 4) + local_24 * 2) = (short)lVar8;
        }
      }
    }
  }
  return;
}


