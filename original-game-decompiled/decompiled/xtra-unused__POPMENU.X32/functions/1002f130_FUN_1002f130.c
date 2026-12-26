
/* ==== FUN_1002f130 @ 1002f130 ==== 
 * signature: int __cdecl FUN_1002f130(byte * param_1, byte * param_2)
 * body: 1002f130-1002f2ab
 */

int __cdecl FUN_1002f130(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  ushort local_2;
  
  if (DAT_100425b4 == 0) {
    iVar3 = FUN_10032620(param_1,param_2);
    return iVar3;
  }
  __lock(0x19);
  while( true ) {
    pbVar4 = param_1 + 1;
    bVar1 = *param_1;
    uVar6 = (ushort)bVar1;
    if ((*(byte *)((int)&DAT_100424b0 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
        uVar6 = bVar1 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar4;
      if (bVar2 == 0) {
        uVar6 = 0;
      }
      else {
        pbVar4 = param_1 + 2;
        uVar6 = CONCAT11(bVar1,bVar2);
        if ((uVar6 < (ushort)DAT_100425c0) || (DAT_100425c0._2_2_ < uVar6)) {
          if ((DAT_100425c4._2_2_ <= uVar6) && (uVar6 <= (ushort)DAT_100425c8)) {
            uVar6 = uVar6 + DAT_100425c8._2_2_;
          }
        }
        else {
          uVar6 = uVar6 + (short)DAT_100425c4;
        }
      }
    }
    bVar1 = *param_2;
    local_2 = (ushort)bVar1;
    pbVar5 = param_2 + 1;
    if ((*(byte *)((int)&DAT_100424b0 + bVar1 + 1) & 4) == 0) {
      if ((0x40 < local_2) && (local_2 < 0x5b)) {
        local_2 = local_2 + 0x20;
      }
    }
    else {
      bVar2 = *pbVar5;
      if (bVar2 == 0) {
        local_2 = 0;
      }
      else {
        pbVar5 = param_2 + 2;
        local_2 = CONCAT11(bVar1,bVar2);
        if ((local_2 < (ushort)DAT_100425c0) || (DAT_100425c0._2_2_ < local_2)) {
          if ((DAT_100425c4._2_2_ <= local_2) && (local_2 <= (ushort)DAT_100425c8)) {
            local_2 = local_2 + DAT_100425c8._2_2_;
          }
        }
        else {
          local_2 = local_2 + (short)DAT_100425c4;
        }
      }
    }
    if (local_2 != uVar6) break;
    param_1 = pbVar4;
    param_2 = pbVar5;
    if (uVar6 == 0) {
      FUN_1002fd20(0x19);
      return 0;
    }
  }
  FUN_1002fd20(0x19);
  return (-(uint)(local_2 < uVar6) & 2) - 1;
}


