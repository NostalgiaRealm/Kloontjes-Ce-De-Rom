
/* ==== FUN_0046777e @ 0046777e ==== 
 * signature: undefined __stdcall FUN_0046777e(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4, char param_5)
 * body: 0046777e-004678f6
 */

void FUN_0046777e(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,char param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar5 = (int *)FUN_0041701e(param_1);
  sVar4 = 1;
  if ((short)param_2[2] < 0) {
    sVar4 = *(short *)(*(int *)param_2[1] + 0x20);
  }
  FUN_004b811a((int *)*param_2,sVar4);
  if (param_5 != '\0') {
    FUN_004ac9b8(param_2);
  }
  if (param_4 == CONCAT22(DAT_00528754._2_2_,(undefined2)DAT_00528754)) {
    *(short *)(piVar5 + 0xc) = (short)piVar5[0xc] + ((short)param_2[3] - (short)piVar5[8]);
    *(short *)((int)piVar5 + 0x2e) =
         *(short *)((int)piVar5 + 0x2e) +
         (*(short *)((int)param_2 + 10) - *(short *)((int)piVar5 + 0x1e));
  }
  FUN_004be082(piVar5 + 5);
  FUN_00401102((int)piVar5);
  piVar5[5] = *param_2;
  piVar5[6] = param_2[1];
  piVar5[7] = param_2[2];
  piVar5[8] = param_2[3];
  *(short *)(piVar5 + 9) = (short)param_2[4];
  pbVar1 = (byte *)((int)piVar5 + 0x33);
  if ((short)param_2[2] < 0) {
    *pbVar1 = *(byte *)(*(int *)param_2[1] + 0x20);
  }
  else {
    *pbVar1 = 1;
  }
  uVar6 = FUN_004b8556();
  FUN_00417270(DAT_0052d490,param_1,uVar6);
  if ((short)param_3 != 0) {
    FUN_00417270(DAT_0052d490,param_1,param_3);
  }
  bVar2 = *pbVar1;
  if ((1 < bVar2) && (bVar2 < 9)) {
    piVar7 = FUN_004bddec((ushort)bVar2);
    *(int **)(*(int *)piVar5[6] + 0x2a) = piVar7;
  }
  if (param_4 == CONCAT22(DAT_00528750._2_2_,(undefined2)DAT_00528750)) {
    FUN_00434e2c((byte *)((int)piVar5 + 0xf),0,'\x01');
    FUN_00435004(param_1);
  }
  else if (param_4 != CONCAT22(DAT_00528754._2_2_,(undefined2)DAT_00528754)) {
    *(int *)((int)piVar5 + 0x2e) = param_4;
  }
  FUN_00434e2c((byte *)((int)piVar5 + 0xf),0,'\0');
  cVar3 = FUN_00414b16(piVar5);
  if (cVar3 != '\0') {
    FUN_0041f71c(param_1,1);
  }
  return;
}


