
/* ==== FUN_004ce302 @ 004ce302 ==== 
 * signature: undefined __stdcall FUN_004ce302(undefined4 * param_1, byte * param_2)
 * body: 004ce302-004ce3e7
 */

void FUN_004ce302(undefined4 *param_1,byte *param_2)

{
  byte *_Src;
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  ushort uVar7;
  
  uVar6 = DAT_00536654 - DAT_005354b4;
  _Src = param_2 + DAT_005354b4;
  if (DAT_00536654 == 1) {
    _memset(param_1,(uint)*_Src,(uint)DAT_00536784);
  }
  else {
    uVar1 = (DAT_00536784 - uVar6) - DAT_00536654;
    uVar4 = DAT_00536784;
    if (0 < (short)uVar1) {
      uVar4 = DAT_00536784 - uVar1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - uVar7) {
      uVar7 = uVar6;
      if (uVar4 < uVar6) {
        uVar7 = uVar4;
      }
      FID_conflict__memcpy(param_1,_Src,(uint)uVar7);
      param_1 = (undefined4 *)((int)param_1 + (uint)uVar7);
      uVar6 = DAT_00536654;
      _Src = param_2;
    }
    if (0 < (short)uVar1) {
      uVar2 = uVar1 & 3;
      puVar5 = (undefined4 *)((int)param_1 - (int)(short)DAT_00536654);
      for (iVar3 = (int)((short)uVar1 >> 2); iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_1 = *puVar5;
        puVar5 = puVar5 + 1;
        param_1 = param_1 + 1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_1 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
    }
  }
  return;
}


