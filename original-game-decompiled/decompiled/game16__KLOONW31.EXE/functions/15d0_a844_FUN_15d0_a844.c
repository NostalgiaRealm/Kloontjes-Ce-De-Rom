
/* ==== FUN_15d0_a844 @ 15d0:a844 ==== 
 * signature: undefined __stdcall16far FUN_15d0_a844(byte * param_1, undefined2 param_2, byte * param_3, byte * param_4)
 * body: 15d0:a844-15d0:a864;15d0:a866-15d0:a888;15d0:a88a-15d0:a8ae;15d0:a8b0-15d0:a8fb
 */

void __stdcall16far FUN_15d0_a844(byte *param_1,undefined2 param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint local_8;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  if (*param_4 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_4;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_4 = ~uVar1 - 1;
  }
  else {
    local_4 = (uint)*param_4;
  }
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_8 = ~uVar1 - 1;
  }
  else {
    local_8 = (uint)*param_3;
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  uVar1 = FUN_1420_00ba(0x104,uVar1,(byte *)CONCAT22(param_2,param_1 + 1),local_8,
                        (int *)((byte *)param_3 + 1),uVar4,local_4,
                        (undefined2 *)CONCAT22(uVar3,(byte *)param_4 + 1));
  param_1[uVar1 + 1] = 0;
  *param_1 = ((char)uVar1 + 1U & -(uVar1 < 0xff)) - 1;
  return;
}


