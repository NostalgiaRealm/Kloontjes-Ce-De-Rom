
/* ==== FUN_10c0_059c @ 10c0:059c ==== 
 * signature: undefined __stdcall16far FUN_10c0_059c(undefined4 * param_1, byte * param_2, undefined2 param_3)
 * body: 10c0:059c-10c0:05ca;10c0:05cc-10c0:05e6;10c0:05e8-10c0:0649
 */

void __stdcall16far FUN_10c0_059c(undefined4 *param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_8;
  
  uVar6 = (uint)*param_2;
  pbVar3 = param_2 + 1;
  local_8 = 0;
  do {
    bVar2 = false;
    pbVar4 = pbVar3;
    uVar5 = uVar6;
    while( true ) {
      uVar6 = uVar5 - 1;
      if (uVar5 == 0) {
        if (bVar2) {
          local_8 = CONCAT22(-(local_8._2_2_ + (uint)((uint)local_8 != 0)),-(uint)local_8);
        }
        *param_1 = local_8;
        return;
      }
      pbVar3 = pbVar4 + 1;
      bVar1 = *pbVar4;
      if (bVar1 == 0x2b) break;
      pbVar4 = pbVar3;
      uVar5 = uVar6;
      if (bVar1 == 0x2d) {
        bVar2 = true;
      }
      else if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
        uVar6 = bVar1 - 0x30;
        local_8 = CONCAT22((local_8._2_2_ * 5 + (uint)CARRY2((uint)local_8,(uint)local_8) * 2 +
                            (uint)CARRY2((uint)local_8 * 2,(uint)local_8 * 2) +
                           (uint)CARRY2((uint)local_8 * 4,(uint)local_8)) * 2 +
                           (uint)CARRY2((uint)local_8 * 5,(uint)local_8 * 5) + ((int)uVar6 >> 0xf) +
                           (uint)CARRY2((uint)local_8 * 10,uVar6),(uint)local_8 * 10 + uVar6);
      }
    }
  } while( true );
}


