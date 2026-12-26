
/* ==== FUN_100144ad @ 100144ad ==== 
 * signature: int __cdecl FUN_100144ad(byte * param_1, byte * param_2, size_t param_3)
 * body: 100144ad-100145bf
 */

int __cdecl FUN_100144ad(byte *param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  size_t sVar7;
  ushort local_6;
  
  if (param_3 != 0) {
    if (DAT_100352ac == 0) {
      iVar3 = _strncmp((char *)param_1,(char *)param_2,param_3);
      return iVar3;
    }
    FUN_10016167(0x19);
    do {
      sVar7 = param_3 - 1;
      if (param_3 == 0) break;
      bVar1 = *param_1;
      local_6 = (ushort)bVar1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) == 0) {
LAB_10014552:
        bVar1 = *param_2;
        uVar6 = (ushort)bVar1;
        pbVar5 = param_2 + 1;
        if ((*(byte *)((int)&DAT_100351a8 + bVar1 + 1) & 4) != 0) {
          if (sVar7 == 0) {
            uVar6 = 0;
          }
          else {
            sVar7 = param_3 - 2;
            bVar2 = *pbVar5;
            if (bVar2 == 0) {
              uVar6 = 0;
            }
            else {
              pbVar5 = param_2 + 2;
              uVar6 = CONCAT11(bVar1,bVar2);
            }
          }
        }
      }
      else {
        if (sVar7 != 0) {
          bVar2 = *pbVar4;
          if (bVar2 == 0) {
            local_6 = 0;
          }
          else {
            pbVar4 = param_1 + 2;
            local_6 = CONCAT11(bVar1,bVar2);
          }
          goto LAB_10014552;
        }
        local_6 = 0;
        uVar6 = -(ushort)((*(byte *)((int)&DAT_100351a8 + *param_2 + 1) & 4) == 0) &
                (ushort)*param_2;
        pbVar5 = param_2;
      }
      if (uVar6 != local_6) {
        FUN_100161cf(0x19);
        return (-(uint)(uVar6 < local_6) & 2) - 1;
      }
      param_1 = pbVar4;
      param_2 = pbVar5;
      param_3 = sVar7;
    } while (local_6 != 0);
    FUN_100161cf(0x19);
  }
  return 0;
}


