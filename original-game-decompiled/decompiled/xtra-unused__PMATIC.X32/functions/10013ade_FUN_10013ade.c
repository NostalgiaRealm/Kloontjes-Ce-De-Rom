
/* ==== FUN_10013ade @ 10013ade ==== 
 * signature: int __cdecl FUN_10013ade(byte * param_1, byte * param_2)
 * body: 10013ade-10013bca
 */

int __cdecl FUN_10013ade(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  ushort uVar4;
  byte *pbVar5;
  bool bVar6;
  ushort local_6;
  
  if (DAT_100352ac == 0) {
    do {
      bVar1 = *param_1;
      bVar6 = bVar1 < *param_2;
      if (bVar1 != *param_2) {
LAB_10013b19:
        return (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      }
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = param_1[1];
      bVar6 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) goto LAB_10013b19;
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
    } while (bVar1 != 0);
  }
  else {
    FUN_10016167(0x19);
    do {
      bVar1 = *param_1;
      local_6 = (ushort)bVar1;
      pbVar3 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) != 0) {
        bVar2 = *pbVar3;
        if (bVar2 == 0) {
          local_6 = 0;
        }
        else {
          pbVar3 = param_1 + 2;
          local_6 = CONCAT11(bVar1,bVar2);
        }
      }
      bVar1 = *param_2;
      uVar4 = (ushort)bVar1;
      pbVar5 = param_2 + 1;
      if ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) != 0) {
        bVar2 = *pbVar5;
        if (bVar2 == 0) {
          uVar4 = 0;
        }
        else {
          pbVar5 = param_2 + 2;
          uVar4 = CONCAT11(bVar1,bVar2);
        }
      }
      if (uVar4 != local_6) {
        FUN_100161cf(0x19);
        return (-(uint)(uVar4 < local_6) & 2) - 1;
      }
      param_1 = pbVar3;
      param_2 = pbVar5;
    } while (local_6 != 0);
    FUN_100161cf(0x19);
  }
  return 0;
}


