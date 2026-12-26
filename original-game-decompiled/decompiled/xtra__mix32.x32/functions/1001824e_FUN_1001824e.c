
/* ==== FUN_1001824e @ 1001824e ==== 
 * signature: byte * __cdecl FUN_1001824e(byte * param_1, uint param_2)
 * body: 1001824e-100182f9
 */

byte * __cdecl FUN_1001824e(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  if (DAT_1001ce24 == 0) {
    pbVar4 = (byte *)FUN_10011e48((char *)param_1,(char)param_2);
  }
  else {
    FUN_10012d81(0x19);
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, bVar1 != 0) {
      if ((*(byte *)((int)&DAT_1001cd20 + uVar3 + 1) & 4) == 0) {
        pbVar4 = param_1;
        if (uVar3 == param_2) break;
      }
      else {
        bVar2 = param_1[1];
        if (bVar2 == 0) {
          FUN_10012de9(0x19);
          return (byte *)0x0;
        }
        pbVar4 = param_1 + 1;
        if (CONCAT11(bVar1,bVar2) == param_2) {
          FUN_10012de9(0x19);
          return param_1;
        }
      }
      param_1 = pbVar4 + 1;
      bVar1 = *param_1;
    }
    FUN_10012de9(0x19);
    pbVar4 = (byte *)(-(uint)(uVar3 == param_2) & (uint)param_1);
  }
  return pbVar4;
}


