
/* ==== FUN_004ca8f0 @ 004ca8f0 ==== 
 * signature: uint __stdcall FUN_004ca8f0(HBITMAP param_1, void * param_2, LPBITMAPINFO param_3, void * param_4, uint * param_5, ushort param_6, ushort param_7, ushort param_8, ushort param_9, short param_10, ushort param_11)
 * body: 004ca8f0-004cad8a
 */

uint FUN_004ca8f0(HBITMAP param_1,void *param_2,LPBITMAPINFO param_3,void *param_4,uint *param_5,
                 ushort param_6,ushort param_7,ushort param_8,ushort param_9,short param_10,
                 ushort param_11)

{
  void *pvVar1;
  uint *puVar2;
  ushort *puVar3;
  void *pvVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  HDC hdc;
  short sVar9;
  ushort *puVar10;
  uint local_14;
  HDC local_10;
  code *local_c;
  ushort local_6;
  
  local_14 = 0;
  local_c = (code *)0x0;
  DAT_0053548c = *(uint **)((int)param_5 + 0x2a);
  if ((param_11 & 2) == 0) {
    if (((param_11 & 4) == 0) || (param_10 == 0x18)) {
      if (((param_11 & 0x1800) != 0) || (param_10 == 0x18)) {
        if ((param_11 & 0x1000) == 0) {
          *(undefined2 *)(param_5 + 4) = 1;
          local_c = FUN_004ca385;
          *(undefined2 *)((int)param_5 + 0x22) = 4;
        }
        else {
          local_c = FUN_004ca1cc;
          *(undefined2 *)(param_5 + 4) = 2;
          *(undefined2 *)((int)param_5 + 0x22) = 3;
        }
        *(undefined2 *)(param_5 + 8) = 0x20;
        *(undefined2 *)(param_5 + 9) = 8;
        *(undefined2 *)((int)param_5 + 0x1e) = 0x10;
      }
    }
    else {
      *(undefined2 *)(param_5 + 4) = 1;
      *(undefined2 *)((int)param_5 + 0x1e) = 0;
      *(undefined2 *)((int)param_5 + 0x22) = 1;
      *(short *)(param_5 + 8) = param_10;
      *(short *)(param_5 + 9) = param_10;
      if ((param_11 & 0x10) == 0) {
        if (param_10 == 8) {
          DAT_0053548c = (uint *)FUN_004ca5aa(*(int **)((int)param_5 + 0x2a),0x100,DAT_00535494);
          local_c = FUN_004ca65e;
        }
        else if (param_10 == 1) {
          DAT_0053548c = (uint *)FUN_004ca5aa(*(int **)((int)param_5 + 0x2a),2,DAT_00535494);
          local_c = FUN_004ca6ca;
        }
        else if (param_10 == 4) {
          DAT_0053548c = (uint *)FUN_004ca5aa(*(int **)((int)param_5 + 0x2a),0x10,DAT_00535494);
          local_c = FUN_004ca6fc;
        }
      }
      else if (param_10 == 8) {
        local_c = FUN_004ca65e;
        if ((param_11 & 0x20) == 0) {
          local_c = FUN_004ca68a;
        }
      }
      else if (param_10 == 1) {
        local_c = FUN_004ca6ca;
        if ((param_11 & 0x20) == 0) {
          local_c = FUN_004ca6a7;
        }
      }
      else if ((param_10 == 4) && (local_c = FUN_004ca6fc, (param_11 & 0x20) == 0)) {
        local_c = FUN_004ca72b;
      }
    }
  }
  else {
    *(undefined2 *)(param_5 + 4) = 1;
    if (*(short *)((int)param_5 + 0x1e) == 0x10) {
      if ((short)param_5[8] == 0x20) {
        local_c = FUN_004ca385;
      }
      else if ((short)param_5[8] == 0x10) {
        local_c = FUN_004c9fa4;
      }
    }
    else {
      puVar2 = param_5 + 8;
      if (((short)*puVar2 != 8) && ((short)*puVar2 != 4)) {
        *(undefined2 *)((int)param_5 + 0x22) = 1;
        *(short *)puVar2 = 8;
      }
      if ((short)*puVar2 == 8) {
        FUN_004c9f05(1 << ((byte)param_10 & 0x1f),'\0');
        local_c = FUN_004c9a78;
      }
      else if ((short)*puVar2 == 4) {
        FUN_004c9e62(1 << ((byte)param_10 & 0x1f));
        local_c = FUN_004c9c1d;
      }
      uVar5 = DAT_00535390;
      if (((param_10 == 4) && (param_1 != (HBITMAP)0x0)) &&
         (*(byte *)(DAT_00535494 + 0x1e) < *(byte *)(DAT_00535494 + 0x22))) {
        DAT_00535390 = DAT_0053538f;
        DAT_0053538f = uVar5;
      }
    }
  }
  FUN_004c9976((short)param_5[8],param_6,&local_6);
  if ((short)param_5[4] == 2) {
    iVar7 = (uint)param_7 * (uint)param_6 * 3;
  }
  else {
    iVar7 = (uint)local_6 * (uint)param_7;
  }
  *(int *)((int)param_5 + 0x12) = iVar7;
  if ((param_11 & 4) != 0) {
    *(ushort *)(param_5 + 1) = local_6 | 0x8000;
  }
  if (local_c != (code *)0x0) {
    DAT_00535488 = param_10;
    DAT_00535380 = param_6;
    puVar10 = (ushort *)*param_5;
    if (((uint)puVar10 & 0xffff0000) == 0) {
      puVar10 = (ushort *)0x0;
      *param_5 = 0;
    }
    uVar6 = (ushort)param_5[1] & 0x3fff;
    if (uVar6 < local_6) {
      if (((uint)puVar10 & 0xffff0000) != 0) {
        if ((param_11 & 8) != 0) {
          return 0;
        }
        FUN_004a7e1b((uint)puVar10);
      }
      puVar10 = (ushort *)0x0;
      *param_5 = 0;
    }
    else if (local_6 < uVar6) {
      local_6 = uVar6;
    }
    puVar2 = *(uint **)((int)param_5 + 0x2a);
    if ((puVar2 != (uint *)0x0) && (DAT_0053548c != puVar2)) {
      FUN_0042921c(puVar2);
    }
    *(uint **)((int)param_5 + 0x2a) = DAT_0053548c;
    *(undefined4 *)((int)param_5 + 0x26) = 0;
    *(undefined4 *)((int)param_5 + 0x2e) = 0;
    *(ushort *)(param_5 + 1) = local_6 | 0x8000;
    *(undefined4 *)((int)param_5 + 0x16) = 0x48;
    *(undefined4 *)((int)param_5 + 0x1a) = 0x48;
    if (puVar10 == (ushort *)0x0) {
      puVar10 = FUN_004a7cfb((uint)local_6 * (uint)param_7);
      *param_5 = (uint)puVar10;
      if (puVar10 == (ushort *)0x0) {
        return 0;
      }
    }
    if (param_1 == (HBITMAP)0x0) {
      local_14 = (uint)(ushort)(param_9 * param_8) << 0x10;
      param_2 = (void *)((int)param_2 + (uint)param_8 * (uint)param_7);
    }
    for (; param_7 != 0; param_7 = param_7 - param_9) {
      if (param_7 < param_9) {
        local_14 = (uint)(ushort)(param_7 * param_8) << 0x10;
        param_9 = param_7;
      }
      if (param_1 == (HBITMAP)0x0) {
        uVar8 = (uint)param_9;
        param_2 = (void *)((int)param_2 - (local_14 >> 0x10));
        FID_conflict__memcpy(param_4,param_2,local_14 >> 0x10);
      }
      else {
        local_10 = (HDC)0x0;
        if (DAT_0052ad9c != 0) {
          local_10 = GetDC((HWND)0x0);
        }
        hdc = DAT_0052adb8;
        if (local_10 != (HDC)0x0) {
          hdc = local_10;
        }
        uVar8 = GetDIBits(hdc,param_1,(uint)param_7 - (uint)param_9,(uint)param_9,param_4,param_3,
                          (uint)((param_11 & 0x10) != 0));
        uVar8 = uVar8 & 0xffff;
        if (local_10 != (HDC)0x0) {
          ReleaseDC((HWND)0x0,local_10);
        }
      }
      pvVar1 = (void *)((int)param_4 + (uVar8 - 1) * (uint)param_8);
      puVar3 = DAT_00535384;
      pvVar4 = DAT_00535490;
      for (sVar9 = (short)uVar8; DAT_00535384 = puVar10, DAT_00535490 = pvVar1, sVar9 != 0;
          sVar9 = sVar9 + -1) {
        puVar10 = (ushort *)((int)DAT_00535384 + (uint)local_6);
        pvVar1 = (void *)((int)DAT_00535490 - (uint)param_8);
        (*local_c)();
        puVar3 = DAT_00535384;
        pvVar4 = DAT_00535490;
      }
      puVar10 = DAT_00535384;
      DAT_00535384 = puVar3;
      DAT_00535490 = pvVar4;
    }
    local_14 = 1;
  }
  return local_14;
}


