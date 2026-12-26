
/* ==== FUN_10009a00 @ 10009a00 ==== 
 * signature: undefined4 __fastcall FUN_10009a00(int * param_1)
 * body: 10009a00-10009af2
 */

undefined4 __fastcall FUN_10009a00(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  uint auStack_c [3];
  
  FUN_10012c30(param_1 + 10,(uint *)&DAT_1002a284);
  pcVar2 = *(code **)(*param_1 + 0x1c);
  piVar3 = (int *)(*pcVar2)();
  pbVar4 = FUN_1000bb33((byte *)param_1[7],(int)*(char *)(*(int *)(*piVar3 + 8) + 0x50));
  if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
    return 0;
  }
  pbVar4 = (byte *)param_1[7];
  do {
    puVar5 = (undefined4 *)(*pcVar2)();
    uVar10 = 10;
    puVar9 = auStack_c;
    uVar6 = (**(code **)(*(int *)*puVar5 + 0x20))();
    FUN_100114c4(uVar6,(char *)puVar9,uVar10);
    piVar3 = (int *)(*pcVar2)();
    pbVar7 = FUN_1000bb33(pbVar4,(int)*(char *)(*(int *)(*piVar3 + 8) + 0x50));
    if (pbVar7 == (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar7 = pbVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      pbVar7 = pbVar4 + (~uVar6 - 1);
    }
    pbVar8 = (byte *)FUN_10012dc1(param_1 + 10,(int)(pbVar7 + (param_1[0xb] - (int)pbVar4)));
    FUN_1000ba6b(pbVar8,pbVar4,(int)pbVar7 - (int)pbVar4);
    FUN_10012e02(param_1 + 10,-1);
    if (*pbVar7 == 0) {
      FUN_10009b00(param_1);
      return 1;
    }
    pbVar4 = pbVar7 + 1;
    FUN_10012d80(param_1 + 10,auStack_c);
  } while( true );
}


