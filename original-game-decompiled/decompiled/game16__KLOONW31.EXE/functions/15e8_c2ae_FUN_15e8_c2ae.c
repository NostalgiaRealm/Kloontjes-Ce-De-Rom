
/* ==== FUN_15e8_c2ae @ 15e8:c2ae ==== 
 * signature: undefined __stdcall16far FUN_15e8_c2ae(byte * param_1, long * param_2)
 * body: 15e8:c2ae-15e8:c306;15e8:c308-15e8:c328
 */

void __stdcall16far FUN_15e8_c2ae(byte *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_4;
  
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    local_4 = ~uVar2 - 1;
  }
  else {
    local_4 = (uint)*param_1;
  }
  iVar1 = FUN_15e8_c1ee(local_4 & 0xff,param_2);
  if (iVar1 == 0) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = (byte *)param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    FUN_15e8_c388((byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(long)(int)uVar2,param_2);
  }
  return;
}


