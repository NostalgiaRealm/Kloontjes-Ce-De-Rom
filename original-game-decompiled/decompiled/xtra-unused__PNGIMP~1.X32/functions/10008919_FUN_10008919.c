
/* ==== FUN_10008919 @ 10008919 ==== 
 * signature: undefined __cdecl FUN_10008919(int * param_1)
 * body: 10008919-10008aca;10008ad0-10008af1;10008b1a-10009083;10009089-10009766
 */

void __cdecl FUN_10008919(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined2 *puVar12;
  longlong lVar13;
  int local_64;
  int local_60;
  int local_58;
  int local_54;
  undefined2 local_50;
  int local_48;
  undefined8 local_3c;
  undefined8 local_2c;
  int local_1c;
  undefined2 local_14;
  
  bVar2 = *(byte *)((int)param_1 + 0xe1);
  if ((*(byte *)((int)param_1 + 0x65) & 1) != 0) {
    if (bVar2 == 0) {
      switch(*(undefined1 *)((int)param_1 + 0xe2)) {
      case 1:
        *(short *)(param_1 + 0x3e) = (short)param_1[0x3e] * 0xff;
        *(short *)((int)param_1 + 0xf6) = (short)param_1[0x3e];
        *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0xf6);
        *(short *)((int)param_1 + 0xf2) = (short)param_1[0x3d];
        break;
      case 2:
        *(short *)(param_1 + 0x3e) = (short)param_1[0x3e] * 0x55;
        *(short *)((int)param_1 + 0xf6) = (short)param_1[0x3e];
        *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0xf6);
        *(short *)((int)param_1 + 0xf2) = (short)param_1[0x3d];
        break;
      case 4:
        *(short *)(param_1 + 0x3e) = (short)param_1[0x3e] * 0x11;
        *(short *)((int)param_1 + 0xf6) = (short)param_1[0x3e];
        *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0xf6);
        *(short *)((int)param_1 + 0xf2) = (short)param_1[0x3d];
        break;
      case 8:
      case 0x10:
        *(short *)((int)param_1 + 0xf6) = (short)param_1[0x3e];
        *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)((int)param_1 + 0xf6);
        *(short *)((int)param_1 + 0xf2) = (short)param_1[0x3d];
      }
    }
    else if (bVar2 == 3) {
      *(ushort *)((int)param_1 + 0xf2) =
           (ushort)*(byte *)((uint)*(byte *)(param_1 + 0x3c) * 3 + param_1[0x35]);
      *(ushort *)(param_1 + 0x3d) =
           (ushort)*(byte *)((uint)*(byte *)(param_1 + 0x3c) * 3 + 1 + param_1[0x35]);
      *(ushort *)((int)param_1 + 0xf6) =
           (ushort)*(byte *)((uint)*(byte *)(param_1 + 0x3c) * 3 + 2 + param_1[0x35]);
    }
  }
  *(int *)((int)param_1 + 0xfa) = param_1[0x3c];
  *(int *)((int)param_1 + 0xfe) = param_1[0x3d];
  *(short *)((int)param_1 + 0x102) = (short)param_1[0x3e];
  if ((*(byte *)((int)param_1 + 0x65) & 0x20) == 0) {
    if (((*(byte *)(param_1 + 0x19) & 0x80) != 0) && (bVar2 == 3)) {
      iVar9 = param_1[0x35];
      bVar4 = *(byte *)((int)param_1 + 0xf2);
      bVar5 = *(byte *)(param_1 + 0x3d);
      local_50 = CONCAT11(bVar5,bVar4);
      bVar6 = *(byte *)((int)param_1 + 0xf6);
      for (local_54 = 0; local_54 < (int)(uint)*(ushort *)((int)param_1 + 0xda);
          local_54 = local_54 + 1) {
        if (*(char *)(param_1[0x4f] + local_54) == '\0') {
          puVar12 = (undefined2 *)(local_54 * 3 + iVar9);
          *puVar12 = local_50;
          *(byte *)(puVar12 + 1) = bVar6;
        }
        else if (*(char *)(param_1[0x4f] + local_54) != -1) {
          *(char *)(local_54 * 3 + iVar9) =
               (char)((ulonglong)
                      ((uint)*(byte *)(local_54 * 3 + iVar9) *
                       (uint)*(byte *)(param_1[0x4f] + local_54) + 0x7f +
                      (0xff - (uint)*(byte *)(param_1[0x4f] + local_54)) * (uint)bVar4) / 0xff);
          *(char *)(local_54 * 3 + 1 + iVar9) =
               (char)((ulonglong)
                      ((uint)*(byte *)(local_54 * 3 + 1 + iVar9) *
                       (uint)*(byte *)(param_1[0x4f] + local_54) + 0x7f +
                      (0xff - (uint)*(byte *)(param_1[0x4f] + local_54)) * (uint)bVar5) / 0xff);
          *(char *)(local_54 * 3 + 2 + iVar9) =
               (char)((ulonglong)
                      ((uint)*(byte *)(local_54 * 3 + 2 + iVar9) *
                       (uint)*(byte *)(param_1[0x4f] + local_54) + 0x7f +
                      (0xff - (uint)*(byte *)(param_1[0x4f] + local_54)) * (uint)bVar6) / 0xff);
        }
      }
    }
  }
  else {
    FUN_1000e04b(param_1);
    if ((*(byte *)(param_1 + 0x19) & 0x80) == 0) {
      if (bVar2 == 3) {
        iVar9 = param_1[0x35];
        uVar8 = *(ushort *)(param_1 + 0x36);
        for (local_48 = 0; local_48 < (int)(uint)uVar8; local_48 = local_48 + 1) {
          *(undefined1 *)(local_48 * 3 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_48 * 3 + iVar9) + param_1[0x47]);
          *(undefined1 *)(local_48 * 3 + 1 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_48 * 3 + 1 + iVar9) + param_1[0x47]);
          *(undefined1 *)(local_48 * 3 + 2 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_48 * 3 + 2 + iVar9) + param_1[0x47]);
        }
      }
    }
    else if (bVar2 == 3) {
      iVar9 = param_1[0x35];
      uVar8 = *(ushort *)(param_1 + 0x36);
      local_14 = CONCAT11(*(undefined1 *)((uint)*(ushort *)(param_1 + 0x3d) + param_1[0x47]),
                          *(undefined1 *)((uint)*(ushort *)((int)param_1 + 0xf2) + param_1[0x47]));
      uVar3 = *(undefined1 *)((uint)*(ushort *)((int)param_1 + 0xf6) + param_1[0x47]);
      bVar4 = *(byte *)((uint)*(ushort *)((int)param_1 + 0xf2) + param_1[0x49]);
      bVar5 = *(byte *)((uint)*(ushort *)(param_1 + 0x3d) + param_1[0x49]);
      bVar6 = *(byte *)((uint)*(ushort *)((int)param_1 + 0xf6) + param_1[0x49]);
      for (local_1c = 0; local_1c < (int)(uint)uVar8; local_1c = local_1c + 1) {
        if (local_1c < (int)(uint)*(ushort *)((int)param_1 + 0xda)) {
          if (*(char *)(param_1[0x4f] + local_1c) == '\0') {
            puVar12 = (undefined2 *)(local_1c * 3 + iVar9);
            *puVar12 = local_14;
            *(undefined1 *)(puVar12 + 1) = uVar3;
          }
          else if (*(char *)(param_1[0x4f] + local_1c) != -1) {
            *(undefined1 *)(local_1c * 3 + iVar9) =
                 *(undefined1 *)
                  (param_1[0x48] +
                  ((0xff - (uint)*(byte *)(param_1[0x4f] + local_1c)) * (uint)bVar4 + 0x7f +
                  (uint)*(byte *)(param_1[0x4f] + local_1c) *
                  (uint)*(byte *)((uint)*(byte *)(local_1c * 3 + iVar9) + param_1[0x49])) / 0xff);
            *(undefined1 *)(local_1c * 3 + 1 + iVar9) =
                 *(undefined1 *)
                  (param_1[0x48] +
                  ((0xff - (uint)*(byte *)(param_1[0x4f] + local_1c)) * (uint)bVar5 + 0x7f +
                  (uint)*(byte *)(param_1[0x4f] + local_1c) *
                  (uint)*(byte *)((uint)*(byte *)(local_1c * 3 + 1 + iVar9) + param_1[0x49])) / 0xff
                  );
            *(undefined1 *)(local_1c * 3 + 2 + iVar9) =
                 *(undefined1 *)
                  (param_1[0x48] +
                  ((0xff - (uint)*(byte *)(param_1[0x4f] + local_1c)) * (uint)bVar6 + 0x7f +
                  (uint)*(byte *)(param_1[0x4f] + local_1c) *
                  (uint)*(byte *)((uint)*(byte *)(local_1c * 3 + 2 + iVar9) + param_1[0x49])) / 0xff
                  );
          }
        }
        else {
          *(undefined1 *)(local_1c * 3 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_1c * 3 + iVar9) + param_1[0x47]);
          *(undefined1 *)(local_1c * 3 + 1 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_1c * 3 + 1 + iVar9) + param_1[0x47]);
          *(undefined1 *)(local_1c * 3 + 2 + iVar9) =
               *(undefined1 *)((uint)*(byte *)(local_1c * 3 + 2 + iVar9) + param_1[0x47]);
        }
      }
    }
    else if ((char)param_1[0x3a] != '\0') {
      dVar10 = (double)((1 << (*(byte *)((int)param_1 + 0xe2) & 0x1f)) - 1);
      local_2c = 1.0;
      local_3c = 1.0;
      cVar7 = (char)param_1[0x3a];
      if (cVar7 == '\x01') {
        local_2c = (double)(float)param_1[0x46];
        local_3c = 1.0;
      }
      else if (cVar7 == '\x02') {
        local_2c = 1.0 / (double)(float)param_1[0x45];
        local_3c = (double)(1.0 / ((float)param_1[0x45] * (float)param_1[0x46]));
      }
      else if (cVar7 == '\x03') {
        local_2c = 1.0 / (double)(float)param_1[0x3b];
        local_3c = (double)(1.0 / ((float)param_1[0x46] * (float)param_1[0x3b]));
      }
      if ((bVar2 & 2) == 0) {
        FUN_10020d30(SUB84((double)*(ushort *)(param_1 + 0x3e) / dVar10,0),
                     (int)((ulonglong)((double)*(ushort *)(param_1 + 0x3e) / dVar10) >> 0x20),
                     (uint)local_2c,local_2c._4_4_);
        lVar13 = __ftol();
        *(short *)((int)param_1 + 0x102) = (short)lVar13;
        dVar10 = (double)(uint)*(ushort *)(param_1 + 0x3e) / dVar10;
        FUN_10020d30(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),(uint)local_3c,
                     (uint)*(ushort *)(param_1 + 0x3e));
        lVar13 = __ftol();
        *(short *)(param_1 + 0x3e) = (short)lVar13;
      }
      else {
        dVar11 = (double)*(ushort *)((int)param_1 + 0xf2) / dVar10;
        FUN_10020d30(SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20),(uint)local_2c,local_2c._4_4_)
        ;
        lVar13 = __ftol();
        *(short *)(param_1 + 0x3f) = (short)lVar13;
        FUN_10020d30(SUB84((double)*(ushort *)(param_1 + 0x3d) / dVar10,0),
                     (int)((ulonglong)((double)*(ushort *)(param_1 + 0x3d) / dVar10) >> 0x20),
                     (uint)local_2c,local_2c._4_4_);
        lVar13 = __ftol();
        *(short *)((int)param_1 + 0xfe) = (short)lVar13;
        dVar11 = (double)*(ushort *)((int)param_1 + 0xf6) / dVar10;
        FUN_10020d30(SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20),(uint)local_2c,local_2c._4_4_)
        ;
        lVar13 = __ftol();
        *(short *)(param_1 + 0x40) = (short)lVar13;
        dVar11 = (double)(uint)*(ushort *)((int)param_1 + 0xf2) / dVar10;
        FUN_10020d30(SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20),(uint)local_3c,
                     (uint)*(ushort *)((int)param_1 + 0xf2));
        lVar13 = __ftol();
        *(short *)((int)param_1 + 0xf2) = (short)lVar13;
        FUN_10020d30(SUB84((double)*(ushort *)(param_1 + 0x3d) / dVar10,0),
                     (int)((ulonglong)((double)*(ushort *)(param_1 + 0x3d) / dVar10) >> 0x20),
                     (uint)local_3c,local_3c._4_4_);
        lVar13 = __ftol();
        *(short *)(param_1 + 0x3d) = (short)lVar13;
        dVar10 = (double)*(ushort *)((int)param_1 + 0xf6) / dVar10;
        FUN_10020d30(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),(uint)local_3c,local_3c._4_4_)
        ;
        lVar13 = __ftol();
        *(short *)((int)param_1 + 0xf6) = (short)lVar13;
      }
    }
  }
  if (((*(byte *)(param_1 + 0x19) & 8) != 0) && (bVar2 == 3)) {
    local_64 = 8 - (uint)*(byte *)(param_1 + 0x4d);
    if ((local_64 < 0) || (8 < local_64)) {
      local_64 = 0;
    }
    local_58 = 8 - (uint)*(byte *)((int)param_1 + 0x135);
    if ((local_58 < 0) || (8 < local_58)) {
      local_58 = 0;
    }
    local_60 = 8 - (uint)*(byte *)((int)param_1 + 0x136);
    if ((local_60 < 0) || (8 < local_60)) {
      local_60 = 0;
    }
    for (uVar8 = 0; uVar8 < *(ushort *)(param_1 + 0x36); uVar8 = uVar8 + 1) {
      pbVar1 = (byte *)((uint)uVar8 * 3 + param_1[0x35]);
      *pbVar1 = *pbVar1 >> ((byte)local_64 & 0x1f);
      pbVar1 = (byte *)((uint)uVar8 * 3 + 1 + param_1[0x35]);
      *pbVar1 = *pbVar1 >> ((byte)local_58 & 0x1f);
      pbVar1 = (byte *)((uint)uVar8 * 3 + 2 + param_1[0x35]);
      *pbVar1 = *pbVar1 >> ((byte)local_60 & 0x1f);
    }
  }
  return;
}


