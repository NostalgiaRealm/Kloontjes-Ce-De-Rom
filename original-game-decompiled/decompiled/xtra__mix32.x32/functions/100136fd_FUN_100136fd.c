
/* ==== FUN_100136fd @ 100136fd ==== 
 * signature: int __cdecl FUN_100136fd(byte * param_1, byte * param_2)
 * body: 100136fd-10013866
 */

int __cdecl FUN_100136fd(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  ushort local_6;
  
  if (DAT_1001ce24 == 0) {
    iVar3 = FUN_10011814(param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    do {
      bVar1 = *param_1;
      local_6 = (ushort)bVar1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        if ((0x40 < local_6) && (local_6 < 0x5b)) {
          local_6 = local_6 + 0x20;
        }
      }
      else {
        bVar2 = *pbVar4;
        if (bVar2 == 0) {
          local_6 = 0;
        }
        else {
          pbVar4 = param_1 + 2;
          local_6 = CONCAT11(bVar1,bVar2);
          if ((local_6 < (ushort)DAT_1001ce30) || (DAT_1001ce30._2_2_ < local_6)) {
            if ((DAT_1001ce34._2_2_ <= local_6) && (local_6 <= (ushort)DAT_1001ce38)) {
              local_6 = local_6 + DAT_1001ce38._2_2_;
            }
          }
          else {
            local_6 = local_6 + (short)DAT_1001ce34;
          }
        }
      }
      bVar1 = *param_2;
      pbVar6 = param_2 + 1;
      uVar5 = (ushort)bVar1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        if ((0x40 < uVar5) && (uVar5 < 0x5b)) {
          uVar5 = uVar5 + 0x20;
        }
      }
      else {
        bVar2 = *pbVar6;
        if (bVar2 == 0) {
          uVar5 = 0;
        }
        else {
          pbVar6 = param_2 + 2;
          uVar5 = CONCAT11(bVar1,bVar2);
          if ((uVar5 < (ushort)DAT_1001ce30) || (DAT_1001ce30._2_2_ < uVar5)) {
            if ((DAT_1001ce34._2_2_ <= uVar5) && (uVar5 <= (ushort)DAT_1001ce38)) {
              uVar5 = uVar5 + DAT_1001ce38._2_2_;
            }
          }
          else {
            uVar5 = uVar5 + (short)DAT_1001ce34;
          }
        }
      }
      if (uVar5 != local_6) {
        FUN_10012de9(0x19);
        return (-(uint)(uVar5 < local_6) & 2) - 1;
      }
      param_1 = pbVar4;
      param_2 = pbVar6;
    } while (local_6 != 0);
    FUN_10012de9(0x19);
    iVar3 = 0;
  }
  return iVar3;
}


