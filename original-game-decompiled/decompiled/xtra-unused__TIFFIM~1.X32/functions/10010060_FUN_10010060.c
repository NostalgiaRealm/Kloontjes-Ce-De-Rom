
/* ==== FUN_10010060 @ 10010060 ==== 
 * signature: undefined4 __cdecl FUN_10010060(int param_1, byte * param_2, byte * param_3, uint param_4)
 * body: 10010060-100102e5
 */

undefined4 __cdecl FUN_10010060(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  uVar6 = 0;
  if ((*param_2 & 0x80) == 0) {
    uVar6 = FUN_1000fd60((int)param_2,0,param_4);
  }
  uVar4 = 0;
  uVar7 = 0;
  if ((*param_3 & 0x80) == 0) {
    uVar4 = FUN_1000fd60((int)param_3,0,param_4);
  }
  while( true ) {
    if (uVar4 < param_4) {
      if ((param_3[(int)uVar4 >> 3] >> (7 - ((byte)uVar4 & 7) & 0x1f) & 1) == 0) {
        local_4 = FUN_1000fd60((int)param_3,uVar4,param_4);
      }
      else {
        local_4 = FUN_1000fe50((int)param_3,uVar4,param_4);
      }
      local_4 = local_4 + uVar4;
    }
    else {
      local_4 = param_4;
    }
    if ((int)local_4 < (int)uVar6) {
      FUN_1000f7c0(param_1,1,4);
    }
    else {
      iVar5 = uVar4 - uVar6;
      if ((iVar5 < -3) || (3 < iVar5)) {
        local_4 = param_4;
        if (uVar6 < param_4) {
          if ((param_2[(int)uVar6 >> 3] >> (7 - ((byte)uVar6 & 7) & 0x1f) & 1) == 0) {
            uVar4 = FUN_1000fd60((int)param_2,uVar6,param_4);
          }
          else {
            uVar4 = FUN_1000fe50((int)param_2,uVar6,param_4);
          }
          local_4 = uVar4 + uVar6;
        }
        FUN_1000f7c0(param_1,1,3);
        if ((uVar7 + uVar6 == 0) ||
           ((param_2[(int)uVar7 >> 3] >> (7 - ((byte)uVar7 & 7) & 0x1f) & 1) == 0)) {
          FUN_1000f880(param_1,uVar6 - uVar7,0x1002d108);
          FUN_1000f880(param_1,local_4 - uVar6,0x1002d398);
        }
        else {
          FUN_1000f880(param_1,uVar6 - uVar7,0x1002d398);
          FUN_1000f880(param_1,local_4 - uVar6,0x1002d108);
        }
      }
      else {
        FUN_1000f7c0(param_1,(uint)*(ushort *)(&DAT_1002d8a4 + iVar5 * 6),
                     (uint)*(ushort *)(&DAT_1002d8a2 + iVar5 * 6));
        local_4 = uVar6;
      }
    }
    if (param_4 <= local_4) break;
    pbVar2 = param_2 + ((int)local_4 >> 3);
    bVar1 = 7 - ((byte)local_4 & 7);
    if ((*pbVar2 >> (bVar1 & 0x1f) & 1) == 0) {
      uVar6 = FUN_1000fd60((int)param_2,local_4,param_4);
    }
    else {
      uVar6 = FUN_1000fe50((int)param_2,local_4,param_4);
    }
    uVar6 = uVar6 + local_4;
    if ((*pbVar2 >> (bVar1 & 0x1f) & 1) == 0) {
      uVar4 = FUN_1000fe50((int)param_3,local_4,param_4);
    }
    else {
      uVar4 = FUN_1000fd60((int)param_3,local_4,param_4);
    }
    uVar4 = uVar4 + local_4;
    uVar7 = local_4;
    if ((*pbVar2 >> (bVar1 & 0x1f) & 1) == 0) {
      uVar3 = FUN_1000fd60((int)param_3,uVar4,param_4);
      uVar4 = uVar4 + uVar3;
    }
    else {
      uVar3 = FUN_1000fe50((int)param_3,uVar4,param_4);
      uVar4 = uVar4 + uVar3;
    }
  }
  return 1;
}


