
/* ==== FUN_1000bb33 @ 1000bb33 ==== 
 * signature: byte * __cdecl FUN_1000bb33(byte * param_1, uint param_2)
 * body: 1000bb33-1000bbde
 */

byte * __cdecl FUN_1000bb33(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (DAT_1002aef4 == 0) {
    pbVar4 = (byte *)FUN_1000e000((char *)param_1,(char)param_2);
  }
  else {
    FUN_1000dd08(0x19);
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, bVar1 != 0) {
      if ((*(byte *)((int)&DAT_1002adf0 + uVar3 + 1) & 4) == 0) {
        pbVar4 = param_1;
        if (uVar3 == param_2) break;
      }
      else {
        bVar2 = param_1[1];
        if (bVar2 == 0) {
          FUN_1000dd70(0x19);
          return (byte *)0x0;
        }
        pbVar4 = param_1 + 1;
        if (CONCAT11(bVar1,bVar2) == param_2) {
          FUN_1000dd70(0x19);
          return param_1;
        }
      }
      param_1 = pbVar4 + 1;
      bVar1 = *param_1;
    }
    FUN_1000dd70(0x19);
    pbVar4 = (byte *)(-(uint)(uVar3 == param_2) & (uint)param_1);
  }
  return pbVar4;
}


