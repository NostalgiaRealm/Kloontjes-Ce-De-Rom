
/* ==== FUN_00406496 @ 00406496 ==== 
 * signature: undefined __stdcall FUN_00406496(int * param_1)
 * body: 00406496-00406512
 */

void FUN_00406496(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    if ((short)param_1[6] != 0xc) {
      return;
    }
    FUN_004dece3((undefined2 *)param_1[2],0,0,0,0);
    return;
  }
  iVar3 = FUN_004bd4a1(iVar2);
  param_1[5] = iVar3;
  sVar1 = (short)param_1[6];
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      FUN_00406361(param_1,*(short *)(iVar2 + 0x22));
      return;
    }
    if (sVar1 == 0xb) {
      FUN_00406400(param_1);
      return;
    }
    if (sVar1 == 0xc) {
      FUN_00406467(param_1);
      return;
    }
  }
  FUN_00406513(param_1);
  return;
}


