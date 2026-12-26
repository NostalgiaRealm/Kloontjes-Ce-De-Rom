
/* ==== FUN_100031e1 @ 100031e1 ==== 
 * signature: undefined __cdecl FUN_100031e1(int param_1, int param_2)
 * body: 100031e1-10003325;10003330-100033b1
 */

void __cdecl FUN_100031e1(int param_1,int param_2)

{
  uint *_Src;
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  short local_28;
  undefined1 local_1c [4];
  int local_18;
  size_t local_10;
  int local_c;
  uint *local_8;
  
  iVar3 = *(int *)(param_1 + 6);
  local_8 = (uint *)(param_1 + 10);
  for (local_c = 0; local_c < iVar3; local_c = local_c + 1) {
    FID_conflict__memcpy(local_1c,local_8,0x10);
    _Src = (uint *)((int)local_8 + 0x10);
    if (local_18 < 0x6d6f6466) {
      if (local_18 == 0x6d6f6465) {
        bVar1 = *(byte *)((int)local_8 + 0x11);
        bVar2 = *(byte *)_Src;
        for (local_28 = 0; local_8 = _Src, local_28 < 0x10; local_28 = local_28 + 1) {
          if (((int)(short)((ushort)bVar2 * 0x100 + (ushort)bVar1) &
              1 << (0xf - (byte)local_28 & 0x1f)) != 0) {
            *(ushort *)(param_2 + 0x12) =
                 *(ushort *)(param_2 + 0x12) | (ushort)(1 << ((byte)local_28 & 0x1f));
          }
        }
      }
      else {
        local_8 = _Src;
        if (local_18 == 0x66696369) {
          FID_conflict__memcpy((void *)(param_2 + 0x24),_Src,local_10);
        }
      }
    }
    else if (local_18 == 0x76657273) {
      uVar4 = *_Src;
      *(short *)(param_2 + 8) = (short)(uVar4 >> 0x10);
      *(short *)(param_2 + 10) = (short)uVar4;
      local_8 = _Src;
    }
    else {
      local_8 = _Src;
      if (local_18 == 0x77783836) {
        FUN_10014de8((uint *)(param_2 + 0x14c),_Src);
      }
    }
    local_8 = (uint *)((int)local_8 + local_10);
    uVar4 = (int)local_10 >> 0x1f;
    if (((local_10 ^ uVar4) - uVar4 & 3 ^ uVar4) != uVar4) {
      local_8 = (uint *)((int)local_8 + (4 - (((local_10 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4)));
    }
  }
  return;
}


