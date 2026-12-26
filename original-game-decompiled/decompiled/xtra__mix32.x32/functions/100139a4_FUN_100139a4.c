
/* ==== FUN_100139a4 @ 100139a4 ==== 
 * signature: byte * __cdecl FUN_100139a4(byte * param_1, byte * param_2)
 * body: 100139a4-10013a50
 */

byte * __cdecl FUN_100139a4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (DAT_1001ce24 == 0) {
    pbVar2 = FUN_10015d3c(param_1,param_2);
  }
  else {
    FUN_10012d81(0x19);
    if (*param_1 != 0) {
      pbVar2 = param_2;
      bVar1 = *param_2;
joined_r0x100139e8:
      do {
        if (bVar1 != 0) {
          bVar1 = *pbVar2;
          if ((*(byte *)((int)&DAT_1001cd20 + bVar1 + 1) & 4) == 0) {
            pbVar3 = pbVar2;
            if (*param_1 != bVar1) goto LAB_10013a13;
          }
          else if (((*param_1 != bVar1) || (param_1[1] != pbVar2[1])) &&
                  (pbVar3 = pbVar2 + 1, *pbVar3 != 0)) {
LAB_10013a13:
            pbVar2 = pbVar3 + 1;
            bVar1 = pbVar3[1];
            goto joined_r0x100139e8;
          }
        }
        if (((*pbVar2 != 0) ||
            (((*(byte *)((int)&DAT_1001cd20 + *param_1 + 1) & 4) != 0 &&
             (param_1 = param_1 + 1, *param_1 == 0)))) ||
           (param_1 = param_1 + 1, pbVar2 = param_2, bVar1 = *param_2, *param_1 == 0)) break;
      } while( true );
    }
    FUN_10012de9(0x19);
    pbVar2 = (byte *)((*param_1 == 0) - 1 & (uint)param_1);
  }
  return pbVar2;
}


