
/* ==== FUN_1198_0fa6 @ 1198:0fa6 ==== 
 * signature: uint __stdcall16far FUN_1198_0fa6(long * param_1, uint param_2, long * param_3, uint param_4)
 * body: 1198:0fa6-1198:1050;1198:1052-1198:108e
 */

uint __stdcall16far FUN_1198_0fa6(long *param_1,uint param_2,long *param_3,uint param_4)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 extraout_AH;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  int local_e;
  undefined4 local_6;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_3,param_4);
  }
  if (*param_1 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_1,param_2);
  }
  uVar3 = *(uint *)(param_3 + 2);
  if (*(uint *)(param_1 + 2) == uVar3) {
    pbVar2 = (byte *)((int)param_3 + 0x12);
    local_6 = (byte *)CONCAT22(param_2,(byte *)((int)param_1 + 0x12));
    local_e = (int)param_3[2];
    while( true ) {
      if (local_e == 0) {
        return 1;
      }
      pbVar5 = (byte *)local_6;
      uVar6 = (undefined2)((ulong)local_6 >> 0x10);
      bVar1 = FUN_1188_017c(pbVar5,uVar6,pbVar2,param_4);
      uVar3 = CONCAT11(extraout_AH,bVar1);
      if (uVar3 != 0) break;
      if (*pbVar2 == 0xff) {
        uVar3 = 0xffff;
        pbVar4 = pbVar2;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (bVar1 != (bool)*pbVar4);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)*pbVar2;
      }
      pbVar2 = pbVar2 + uVar3 + 1;
      if (*local_6 == 0xff) {
        uVar3 = 0xffff;
        pbVar4 = pbVar5;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (bVar1 != (bool)*pbVar4);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)*local_6;
      }
      local_6 = (byte *)CONCAT22(uVar6,pbVar5 + uVar3 + 1);
      local_e = local_e + -1;
    }
  }
  return uVar3 & 0xff00;
}


