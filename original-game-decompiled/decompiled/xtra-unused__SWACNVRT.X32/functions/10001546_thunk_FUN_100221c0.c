
/* ==== thunk_FUN_100221c0 @ 10001546 ==== 
 * signature: int __stdcall thunk_FUN_100221c0(undefined4 * param_1, int param_2, int param_3, short * param_4)
 * body: 10001546-1000154a
 * thunk to: FUN_100221c0
 */

int thunk_FUN_100221c0(undefined4 *param_1,int param_2,int param_3,short *param_4)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iStack_4;
  
  bVar2 = false;
  iVar6 = 0;
  puVar7 = (ushort *)*param_1;
  bVar3 = false;
  if (0 < param_2) {
    iStack_4 = param_2;
    iVar5 = iVar6;
    do {
      psVar1 = (short *)*param_1;
      iVar4 = (int)*psVar1;
      iVar6 = iVar5;
      if ((iVar5 < iVar4) && (iVar6 = iVar4, iVar4 == param_3)) {
        bVar2 = true;
        iVar6 = iVar5;
      }
      if (param_4 <= psVar1) {
        bVar3 = true;
      }
      iStack_4 = iStack_4 + -1;
      *param_1 = psVar1 + 1;
      iVar5 = iVar6;
    } while (iStack_4 != 0);
  }
  iVar5 = 0;
  for (iVar4 = iVar6; 0 < iVar4; iVar4 = iVar4 >> 1) {
    iVar5 = iVar5 + 1;
  }
  if (((1 << ((byte)iVar5 & 0x1f)) - iVar6 == 1) && (bVar2)) {
    iVar5 = iVar5 + 1;
  }
  iVar4 = 1 << ((byte)iVar5 & 0x1f);
  if (0 < param_2) {
    do {
      if ((short)*puVar7 == param_3) {
        *puVar7 = (short)iVar4 - 1U & (ushort)param_3;
      }
      puVar7 = puVar7 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if ((iVar4 - iVar6 == 1) && (bVar3)) {
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}


