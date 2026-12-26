
/* ==== FUN_1220_01f0 @ 1220:01f0 ==== 
 * signature: undefined __stdcall16far FUN_1220_01f0(long param_1, byte * param_2, undefined4 param_3, int param_4)
 * body: 1220:01f0-1220:021e;1220:0220-1220:0244;1220:0246-1220:026c;1220:026e-1220:0296;1220:0298-1220:02f8;1220:02fa-1220:0327
 */

void __stdcall16far FUN_1220_01f0(long param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong local_c;
  byte local_8;
  undefined4 local_6;
  
  if (param_4 == 1) {
    local_8 = 99;
  }
  else if (param_4 == 2) {
    local_8 = 0x20;
  }
  else if (param_4 == 3) {
    local_8 = *(byte *)0xbd94;
  }
  else if (param_4 == 4) {
    local_8 = 0xd;
  }
  if (local_8 == 99) {
    local_c = FUN_1220_017e((byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + (uint)param_1),param_2)
    ;
  }
  else {
    local_6 = 0;
    if (local_8 == 0x20) {
      if (0 < param_1) {
        do {
          if (0x20 < *(byte *)param_2) break;
          param_2._0_2_ = (byte *)param_2 + 1;
          local_6 = local_6 + 1;
        } while (local_6 < param_1);
      }
      local_c = (ulong)(local_6 < param_1);
    }
    else {
      local_c = 1;
    }
    uVar3 = local_c;
    lVar2 = local_6;
    while (local_c = uVar3, lVar2 < param_1) {
      pbVar4 = (byte *)param_2 + 1;
      lVar2 = lVar2 + 1;
      uVar3 = local_c;
      if (local_8 == 0x20) {
        pbVar1 = (byte *)param_2;
        param_2._0_2_ = pbVar4;
        if (*pbVar1 < 0x21) {
          local_6._2_2_ = (int)((ulong)lVar2 >> 0x10);
          if ((local_6._2_2_ <= param_1._2_2_) &&
             ((local_6._2_2_ < param_1._2_2_ ||
              (local_6._0_2_ = (uint)lVar2, (uint)local_6 < (uint)param_1)))) {
            while (local_6 = lVar2, lVar2 = local_6, *pbVar4 < 0x21) {
              pbVar4 = pbVar4 + 1;
              lVar2 = local_6 + 1;
              local_6._2_2_ = (int)((ulong)lVar2 >> 0x10);
              if ((param_1._2_2_ <= local_6._2_2_) &&
                 ((param_1._2_2_ < local_6._2_2_ ||
                  (local_6._0_2_ = (uint)lVar2, (uint)param_1 <= (uint)local_6)))) break;
            }
          }
          local_6 = lVar2;
          param_2._0_2_ = pbVar4;
          uVar3 = local_c + 1;
          lVar2 = local_6;
          if (param_1 <= local_6) {
            uVar3 = local_c;
          }
        }
      }
      else {
        pbVar1 = (byte *)param_2;
        param_2._0_2_ = pbVar4;
        if (*pbVar1 == local_8) {
          uVar3 = local_c + 1;
        }
      }
    }
  }
  *(ulong *)((int)param_3 + 4) = local_c;
  return;
}


