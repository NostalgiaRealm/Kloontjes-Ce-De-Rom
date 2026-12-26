
/* ==== FUN_00494228 @ 00494228 ==== 
 * signature: undefined __stdcall FUN_00494228(int * param_1, char param_2)
 * body: 00494228-004942d2
 */

void FUN_00494228(int *param_1,char param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  
  pbVar1 = (byte *)(param_1 + 0x17c8);
  if ((*pbVar1 & 4) != 0) {
    FUN_00493e4c((int)param_1);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  while ((((param_1[0xbca] != 0 || (param_1[0xbcb] != 0)) || (param_1[0xbcc] != 0)) ||
         (param_1[0xbcd] != 0))) {
    FUN_00493e61(param_1);
    FUN_0043a224((int)param_1);
    FUN_00493e4c((int)param_1);
  }
  uVar2 = FUN_0043af68((int)param_1);
  bVar3 = (char)uVar2 == '\0';
  if (bVar3) {
    FUN_0043af92(param_1,2);
    FUN_0043b6b4((int)param_1);
  }
  if (param_2 == '\0') {
    FUN_0043b6f6((int)param_1);
  }
  else {
    FUN_0043b88e();
  }
  if (bVar3) {
    FUN_0043b24f(param_1,*(short *)((int)param_1 + 0x5f1a) + -1);
  }
  *pbVar1 = *pbVar1 | 0x10;
  FUN_0045c797(DAT_0052d490);
  return;
}


