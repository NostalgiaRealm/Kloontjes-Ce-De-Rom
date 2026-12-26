
/* ==== FUN_1370_00f6 @ 1370:00f6 ==== 
 * signature: undefined __stdcall16far FUN_1370_00f6(byte * param_1, undefined2 param_2)
 * body: 1370:00f6-1370:0128;1370:012a-1370:015f
 */

void __stdcall16far FUN_1370_00f6(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_1;
  pbVar3 = param_1;
  do {
    bVar1 = *pbVar2;
    if (bVar1 != 0x20) {
      if (bVar1 < 0x21) {
        if (bVar1 == 0) {
          return;
        }
        if (bVar1 == 9) goto LAB_1370_0133;
      }
      pbVar3 = pbVar3 + 1;
    }
LAB_1370_0133:
    pbVar2 = pbVar2 + 1;
    if (pbVar3 != pbVar2) {
      *pbVar3 = *pbVar2;
    }
    if (7 < (int)pbVar3 - (int)param_1) {
      *pbVar3 = 0;
      return;
    }
  } while( true );
}


