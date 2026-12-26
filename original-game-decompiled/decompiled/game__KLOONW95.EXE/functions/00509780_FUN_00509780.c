
/* ==== FUN_00509780 @ 00509780 ==== 
 * signature: undefined __cdecl FUN_00509780(undefined4 * param_1, byte * param_2, undefined4 * param_3)
 * body: 00509780-005097a7
 */

void __cdecl FUN_00509780(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = -1;
  pbVar3 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  FUN_005097b0(param_1,param_2,~(ushort)iVar2,param_3);
  return;
}


