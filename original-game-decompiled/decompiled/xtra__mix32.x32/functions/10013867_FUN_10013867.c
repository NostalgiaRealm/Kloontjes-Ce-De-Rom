
/* ==== FUN_10013867 @ 10013867 ==== 
 * signature: byte * __cdecl FUN_10013867(byte * param_1, uint param_2)
 * body: 10013867-100138e4
 */

byte * __cdecl FUN_10013867(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  pbVar2 = (byte *)0x0;
  if (DAT_1001ce24 == 0) {
    pbVar2 = (byte *)_strrchr((char *)param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    do {
      bVar1 = *param_1;
      if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
        bVar4 = bVar1 == param_2;
LAB_100138c9:
        pbVar3 = param_1;
        if (bVar4) {
          pbVar2 = param_1;
        }
      }
      else {
        pbVar3 = param_1 + 1;
        if (*pbVar3 == 0) {
          bVar4 = pbVar2 == (byte *)0x0;
          param_1 = pbVar3;
          goto LAB_100138c9;
        }
        if (CONCAT11(bVar1,*pbVar3) == param_2) {
          pbVar2 = param_1;
        }
      }
      param_1 = pbVar3 + 1;
    } while (*pbVar3 != 0);
    FUN_10012de9(0x19);
  }
  return pbVar2;
}


