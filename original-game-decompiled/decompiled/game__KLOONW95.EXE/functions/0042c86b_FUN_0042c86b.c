
/* ==== FUN_0042c86b @ 0042c86b ==== 
 * signature: undefined __stdcall FUN_0042c86b(int param_1)
 * body: 0042c86b-0042cadf
 */

void FUN_0042c86b(int param_1)

{
  char cVar1;
  short sVar2;
  HRGN hrgnDst;
  HRGN hrgnDst_00;
  short sVar3;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0042c33c(param_1);
  }
  else {
    local_18 = 0;
    do {
      sVar2 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
      *(short *)(param_1 + 0x38) = sVar2;
      if (*(short *)(param_1 + 0x3c) < sVar2) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        return;
      }
      *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
      sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
      *(short *)(param_1 + 0x48) = sVar3;
      local_14 = *(short *)(param_1 + 0x28);
      local_16 = *(short *)(param_1 + 0x2c);
      sVar2 = *(short *)(param_1 + 0x42);
      local_10 = *(short *)(param_1 + 0x44);
      cVar1 = *(char *)(param_1 + 0x10);
      local_1c = local_16;
      local_c = local_16;
      local_a = local_10;
      local_8 = local_16;
      local_6 = local_14;
      if (cVar1 == '\v') {
        sVar3 = *(short *)(param_1 + 0x46);
        local_e = sVar2 - sVar3;
        local_12 = (local_14 - *(short *)(param_1 + 0x4e)) + sVar3;
        sVar2 = sVar3;
        local_1a = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
      }
      else {
        local_1a = local_14;
        if (cVar1 == '\f') {
          sVar3 = *(short *)(param_1 + 0x46);
          local_12 = *(short *)(param_1 + 0x4e) + local_14;
          local_e = sVar2 - sVar3;
          local_6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar3;
          sVar2 = sVar3;
          local_14 = local_14 + sVar3;
        }
        else {
          local_12 = local_14;
          local_e = sVar2;
          if (cVar1 == '\r') {
            local_10 = local_10 - sVar3;
            local_c = *(short *)(param_1 + 0x50) + local_16;
            local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
            local_16 = local_16 + sVar3;
            local_a = sVar3;
          }
          else if (cVar1 == '\x0e') {
            local_10 = local_10 - sVar3;
            local_c = (local_16 - *(short *)(param_1 + 0x50)) + sVar3;
            local_1c = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
            local_a = sVar3;
          }
        }
      }
      if ((0 < local_e) && (0 < local_10)) {
        hrgnDst = CreateRectRgn(0,0,0,0);
        hrgnDst_00 = CreateRectRgn(0,0,0,0);
        CombineRgn(hrgnDst_00,(HRGN)0x0,(HRGN)0x0,5);
        OffsetRgn(hrgnDst_00,(int)local_14 - (int)local_12,(int)local_16 - (int)local_c);
        CombineRgn(hrgnDst,(HRGN)0x0,hrgnDst_00,1);
        DeleteObject(hrgnDst_00);
        BitBlt(*(HDC *)(param_1 + 4),(int)local_14,(int)local_16,(int)local_e,(int)local_10,
               *(HDC *)(param_1 + 4),(int)local_12,(int)local_c,0xcc0020);
        DeleteObject(hrgnDst);
      }
      if ((0 < sVar2) && (0 < local_a)) {
        FUN_0042be8e(param_1,(int)local_1a,(int)local_1c,(int)sVar2,(int)local_a,(int)local_6,
                     (int)local_8,0xcc0020);
      }
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
      *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
      local_18 = local_18 + 1;
    } while (local_18 < *(short *)(param_1 + 0x40));
  }
  return;
}


