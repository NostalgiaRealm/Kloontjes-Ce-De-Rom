
/* ==== FUN_0049e15a @ 0049e15a ==== 
 * signature: undefined __stdcall FUN_0049e15a(byte * param_1, byte * param_2)
 * body: 0049e15a-0049e1dc
 */

void FUN_0049e15a(byte *param_1,byte *param_2)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (DAT_0053677e == 0) {
    return;
  }
  bVar3 = *DAT_00536754;
  bVar4 = DAT_0053675e;
  pbVar5 = DAT_00536754;
  uVar1 = DAT_0053677e;
  do {
    do {
      if ((bVar4 & bVar3) == 0) {
        *param_1 = ~*param_2;
      }
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) {
        return;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar8 = (bool)(bVar4 & 1);
      bVar4 = bVar4 >> 1 | bVar4 << 7;
    } while (!bVar8);
    while( true ) {
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      if (uVar1 < 9) break;
      if (bVar3 == 0) {
        sVar2 = 8;
        pbVar6 = param_2;
        pbVar7 = param_1;
        do {
          param_2 = pbVar6 + 1;
          param_1 = pbVar7 + 1;
          *pbVar7 = ~*pbVar6;
          sVar2 = sVar2 + -1;
          pbVar6 = param_2;
          pbVar7 = param_1;
        } while (sVar2 != 0);
      }
      else {
        if (bVar3 != 0xff) break;
        param_2 = param_2 + 8;
        param_1 = param_1 + 8;
      }
      uVar1 = uVar1 - 8;
      if (uVar1 == 0) {
        return;
      }
    }
  } while( true );
}


