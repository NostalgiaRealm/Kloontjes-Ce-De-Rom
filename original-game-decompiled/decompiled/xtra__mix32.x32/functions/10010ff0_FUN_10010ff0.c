
/* ==== FUN_10010ff0 @ 10010ff0 ==== 
 * signature: undefined4 __stdcall FUN_10010ff0(int param_1, int param_2, char * param_3)
 * body: 10010ff0-1001115a
 */

undefined4 FUN_10010ff0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  bool bVar14;
  byte local_124 [31];
  char cStack_105;
  undefined4 local_104 [65];
  
  if (param_2 == 0) {
LAB_10011036:
    if (param_3 != (char *)0x0) {
      uVar6 = 0xffffffff;
      do {
        pcVar11 = param_3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = param_3 + 1;
        cVar1 = *param_3;
        param_3 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar11 = pcVar11 + -uVar6;
      pcVar13 = (char *)local_104;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      FUN_1000bcf0((LPSTR)local_104);
      uVar6 = 0xffffffff;
      pcVar11 = (char *)local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      pbVar9 = *(byte **)(*(int *)(param_1 + 0xc) + 0x14);
      if (pbVar9 != (byte *)0x0) {
LAB_10011091:
        if ((*pbVar9 != 0) || (pbVar9[1] != 0)) {
          uVar7 = 0xffffffff;
          pbVar4 = pbVar9;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            bVar2 = *pbVar4;
            pbVar4 = pbVar4 + 1;
          } while (bVar2 != 0);
          pbVar9 = pbVar9 + ~uVar7;
          do {
            if (*pbVar9 == 0x2a) {
              pbVar9 = pbVar9 + 1;
            }
            pbVar4 = local_124;
            bVar2 = *pbVar9;
            while ((bVar2 != 0 && (*pbVar9 != 0x3b))) {
              *pbVar4 = *pbVar9;
              pbVar9 = pbVar9 + 1;
              pbVar4 = pbVar4 + 1;
              bVar2 = *pbVar9;
            }
            *pbVar4 = 0;
            FUN_1000bcf0((LPSTR)local_124);
            pbVar4 = local_124;
            pbVar8 = &DAT_1001c510;
            do {
              bVar2 = *pbVar4;
              bVar14 = bVar2 < *pbVar8;
              if (bVar2 != *pbVar8) {
LAB_10011104:
                iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                goto LAB_10011109;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar4[1];
              bVar14 = bVar2 < pbVar8[1];
              if (bVar2 != pbVar8[1]) goto LAB_10011104;
              pbVar4 = pbVar4 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar2 != 0);
            iVar5 = 0;
LAB_10011109:
            if (iVar5 != 0) {
              uVar7 = 0xffffffff;
              pbVar4 = local_124;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                bVar2 = *pbVar4;
                pbVar4 = pbVar4 + 1;
              } while (bVar2 != 0);
              iVar5 = _strncmp((char *)((int)local_104 + (~uVar6 - (~uVar7 - 1)) + -1),
                               (char *)local_124,~uVar7 - 1);
              if (iVar5 == 0) {
                return 0;
              }
            }
            if (*pbVar9 == 0) goto LAB_1001113f;
            pbVar9 = pbVar9 + 1;
          } while( true );
        }
      }
    }
LAB_10011146:
    uVar3 = 1;
  }
  else {
    uVar6 = 0xffffffff;
    piVar10 = *(int **)(*(int *)(param_1 + 0xc) + 0xc);
    piVar12 = piVar10;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      iVar5 = *piVar12;
      piVar12 = (int *)((int)piVar12 + 1);
    } while ((char)iVar5 != '\0');
    uVar6 = ~uVar6 - 1 >> 2;
    do {
      if (uVar6 == 0) goto LAB_10011036;
      iVar5 = *piVar10;
      uVar6 = uVar6 - 1;
      piVar10 = piVar10 + 1;
    } while (iVar5 != param_2);
    uVar3 = 0;
  }
  return uVar3;
LAB_1001113f:
  pbVar9 = pbVar9 + 1;
  if (pbVar9 == (byte *)0x0) goto LAB_10011146;
  goto LAB_10011091;
}


