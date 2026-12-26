
/* ==== FUN_00459704 @ 00459704 ==== 
 * signature: bool __stdcall FUN_00459704(undefined * param_1, int * param_2)
 * body: 00459704-0045974c
 */

bool FUN_00459704(undefined *param_1,int *param_2)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_1 == (undefined *)0x0) {
    bVar1 = false;
  }
  else {
    pbVar2 = (byte *)FUN_004b9e57(param_2);
    uVar3 = FUN_00459cfa(pbVar2);
    bVar1 = FUN_004babff(param_2);
    if ((!bVar1) && ((short)uVar3 < 1)) {
      bVar1 = FUN_0045974d(param_1,param_2);
    }
  }
  return bVar1;
}


