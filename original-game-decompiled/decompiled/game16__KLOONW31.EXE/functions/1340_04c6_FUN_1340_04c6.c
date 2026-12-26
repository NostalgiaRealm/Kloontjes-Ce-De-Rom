
/* ==== FUN_1340_04c6 @ 1340:04c6 ==== 
 * signature: undefined __stdcall16far FUN_1340_04c6(int param_1, byte * param_2, byte * param_3)
 * body: 1340:04c6-1340:04e8
 */

void __stdcall16far FUN_1340_04c6(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_1 != 0) {
    pbVar4 = (byte *)param_3;
    pbVar3 = (byte *)param_2;
    do {
      pbVar1 = pbVar3;
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar4;
      pbVar4 = pbVar4 + 1;
      *pbVar2 = ~*pbVar1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


