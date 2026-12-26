
/* ==== FUN_1300_085c @ 1300:085c ==== 
 * signature: uint __stdcall16far FUN_1300_085c(int param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte * param_5)
 * body: 1300:085c-1300:0949
 */

uint __stdcall16far
FUN_1300_085c(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  local_12 = param_5;
  local_e = (uint)*param_3;
  local_c = (byte *)CONCAT22(param_4,param_3 + 1);
  do {
    if ((int)local_e < 1) break;
    uVar7 = (undefined2)((ulong)local_c >> 0x10);
    pbVar3 = (byte *)local_c;
    if (((*local_c == 0x5e) && (bVar1 = pbVar3[1], 0x2f < bVar1)) && (bVar1 < 0x34)) {
      if (param_1 != 0) {
        *(undefined2 *)((bVar1 - 0x30) * 2 + 0x257a) = param_2;
      }
      iVar4 = (bVar1 - 0x30) * 4;
      pbVar5 = (byte *)*(undefined2 *)(iVar4 + -0xf60);
      iVar4 = *(int *)(iVar4 + -0xf5e);
      if ((iVar4 != 0 || pbVar5 != (byte *)0x0) && (uVar2 = (uint)*pbVar5, local_8 < 0xff)) {
        do {
          pbVar5 = pbVar5 + 1;
          pbVar6 = (byte *)local_12;
          if ((int)uVar2 < 1) break;
          pbVar6 = (byte *)local_12 + 1;
          *(byte *)local_12 = *pbVar5;
          uVar2 = uVar2 - 1;
          local_8 = local_8 + 1;
          local_12._0_2_ = pbVar6;
        } while (local_8 < 0xff);
        local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar6);
      }
      pbVar3 = pbVar3 + 2;
      local_e = local_e - 1;
    }
    else {
      *local_12 = *local_c;
      pbVar3 = pbVar3 + 1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      local_8 = local_8 + 1;
    }
    local_c = (byte *)CONCAT22(uVar7,pbVar3);
    local_e = local_e - 1;
  } while (local_8 < 0xff);
  *local_12 = 0;
  return local_8;
}


