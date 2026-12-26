
/* ==== FUN_00406513 @ 00406513 ==== 
 * signature: undefined __stdcall FUN_00406513(int * param_1)
 * body: 00406513-00406564
 */

void FUN_00406513(int *param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = (short)param_1[6];
  if (-1 < sVar1) {
    if (sVar1 < 2) {
      FUN_00406361(param_1,*(short *)(*param_1 + 6));
    }
    else if (sVar1 == 0xc) {
      iVar2 = *param_1;
      FUN_004dece3((undefined2 *)param_1[2],*(short *)(iVar2 + 0xe),*(short *)(iVar2 + 0xc),
                   *(short *)(iVar2 + 0x12) + *(short *)(iVar2 + 0xe),
                   *(short *)(iVar2 + 0x10) + *(short *)(iVar2 + 0xc));
    }
  }
  return;
}


