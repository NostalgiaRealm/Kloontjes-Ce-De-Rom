
/* ==== FUN_1370_12d6 @ 1370:12d6 ==== 
 * signature: undefined __stdcall16far FUN_1370_12d6(char * param_1, undefined4 param_2, undefined4 param_3, char * param_4, undefined2 param_5)
 * body: 1370:12d6-1370:1308;1370:130a-1370:1338;1370:133a-1370:1446
 */

void __stdcall16far
FUN_1370_12d6(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined2 param_5)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  longdouble lVar8;
  longdouble lVar9;
  int local_a;
  uint local_8;
  char *local_6;
  int iStack_4;
  
  pcVar4 = (char *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_4 != '\x01') {
    FUN_1370_0b3c(0xb,param_1,&param_2,unaff_SS,(ulong)CONCAT22(param_5,param_4));
    return;
  }
  lVar8 = (longdouble)0;
  if ((longdouble)(double)CONCAT44(param_3,param_2) == lVar8) {
    iStack_4 = 1;
  }
  else {
    lVar8 = ABS((longdouble)(double)CONCAT44(param_3,param_2));
    FUN_1008_07be();
    in_DX = extraout_DX;
    FUN_1008_0740();
    iStack_4 = FUN_1008_0638();
    iStack_4 = iStack_4 + 1;
  }
  if ((longdouble)(double)CONCAT44(param_3,param_2) == lVar8) {
    iVar5 = 1;
  }
  else {
    iVar5 = *(int *)(param_4 + 2) + iStack_4;
    if (0x15 < iVar5) {
      iVar5 = 0x15;
    }
  }
  if (iVar5 == 0) {
    lVar8 = (longdouble)*(double *)0x1ec0;
    lVar9 = (longdouble)iStack_4;
    FUN_1008_07b2();
    in_DX = extraout_DX_00;
    if (lVar9 * (longdouble)*(double *)0x1ef2 < (longdouble)(double)CONCAT44(param_3,param_2)) {
      *param_1 = (longdouble)(double)CONCAT44(param_3,param_2) < lVar8;
      pcVar4[4] = '\x01';
      *(int *)(pcVar4 + 2) = iStack_4;
      pcVar4[5] = '1';
      goto LAB_1370_1424;
    }
  }
  pcVar2 = (char *)FUN_1008_0bae((uint)param_2,(uint)((ulong)param_2 >> 0x10),(uint)param_3,
                                 (uint)((ulong)param_3 >> 0x10),iVar5,&local_a,unaff_SS,&local_8,
                                 unaff_SS);
  _local_6 = (char *)CONCAT22(in_DX,pcVar2);
  *param_1 = '\x01' - (local_8 == 0);
  iVar5 = -1;
  pcVar6 = pcVar2;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  bVar3 = ~(byte)iVar5 - 1;
  pcVar4[4] = bVar3;
  if (0x16 < bVar3) {
    pcVar4[4] = '\x16';
  }
  *(uint *)(pcVar4 + 2) = -((uint)(byte)pcVar4[4] - local_a);
  FUN_1008_060e((char *)CONCAT22(uVar7,pcVar4 + 5),(char *)CONCAT22(in_DX,pcVar2),
                (uint)(byte)pcVar4[4]);
LAB_1370_1424:
  pcVar4[1] = '\0';
  return;
}


