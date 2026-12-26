
/* ==== FUN_15d0_a8fc @ 15d0:a8fc ==== 
 * signature: undefined __stdcall16far FUN_15d0_a8fc(byte * param_1, undefined2 param_2)
 * body: 15d0:a8fc-15d0:a974;15d0:a976-15d0:a97a;15d0:a97c-15d0:a98c;15d0:a98e-15d0:a9a8;15d0:a9aa-15d0:aa17
 */

void __stdcall16far FUN_15d0_a8fc(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 unaff_SS;
  byte local_10c [262];
  uint local_6;
  undefined2 local_4;
  
  if (DAT_1628_108e != 0) {
    if (DAT_1628_1092 == (uint *)0x0) {
      DAT_1628_1092 = FUN_1068_05e8(1,0);
    }
    FUN_1120_089a(1,(ulong)*param_1,(undefined2 *)CONCAT22(param_2,param_1 + 1),(int *)DAT_1628_1092
                 );
    FUN_1120_089a(1,1,(undefined2 *)0x162802f7,(int *)DAT_1628_1092);
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
    local_6 = uVar1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (1 < (int)uVar1) {
    local_10c[1] = 0;
    iVar5 = 1;
    local_4 = 1;
    if ((int)uVar1 < 1) {
      iVar3 = 1;
    }
    else {
      local_4 = 1;
      iVar2 = 1;
      local_6 = uVar1;
      do {
        local_10c[iVar2] = param_1[iVar5];
        iVar3 = iVar2 + 1;
        if (((param_1[iVar5] == 0x5e) && (0x2f < param_1[iVar5 + 1])) && (param_1[iVar5 + 1] < 0x34)
           ) {
          local_10c[iVar2 + 1] = 0;
          iVar3 = iVar2 + 2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar3;
      } while (iVar5 <= (int)local_6);
    }
    local_10c[iVar3] = 0;
    local_10c[0] = ((char)(iVar3 - 1U) + 1U & -(iVar3 - 1U < 0xff)) - 1;
    if (iVar3 != iVar5) {
      FUN_1170_05a2((undefined2 *)param_1,param_2,local_10c,unaff_SS);
    }
    return;
  }
  return;
}


