
/* ==== FUN_14a0_0b1c @ 14a0:0b1c ==== 
 * signature: undefined2 __stdcall16far FUN_14a0_0b1c(byte * param_1)
 * body: 14a0:0b1c-14a0:0b3e;14a0:0b40-14a0:0b9e;14a0:0ba0-14a0:0ba7
 */

int __stdcall16far FUN_14a0_0b1c(byte *param_1)

{
  undefined2 in_AX;
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
  bVar1 = (byte)((uint)in_AX >> 8);
  iVar5 = (int)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    bVar1 = 0;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (uVar2 == 0) {
    iVar5 = (uint)bVar1 << 8;
  }
  else {
    if (pbVar3[1] != 0x40) {
      pbVar6 = FUN_1608_38c2(0x3a,pbVar3 + 1,iVar5);
      pbVar4 = (byte *)pbVar6;
      if (pbVar6 == (byte *)0x0) {
        pbVar6 = FUN_1608_38c2(0x2f,pbVar3 + 1,iVar5);
        pbVar4 = (byte *)pbVar6;
        if (pbVar6 == (byte *)0x0) {
          pbVar6 = FUN_1608_38c2(0x5c,pbVar3 + 1,iVar5);
          pbVar4 = (byte *)pbVar6;
          if (pbVar6 == (byte *)0x0) {
            return 1;
          }
        }
      }
      return (uint)pbVar4 & 0xff00;
    }
    iVar5 = CONCAT11(bVar1,1);
  }
  return iVar5;
}


