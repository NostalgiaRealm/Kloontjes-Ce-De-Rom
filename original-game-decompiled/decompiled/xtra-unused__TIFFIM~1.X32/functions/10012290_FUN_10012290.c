
/* ==== FUN_10012290 @ 10012290 ==== 
 * signature: undefined4 __cdecl FUN_10012290(int param_1, byte * param_2, int param_3)
 * body: 10012290-100124e1
 */

undefined4 __cdecl FUN_10012290(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  char cVar12;
  
  cVar12 = '\0';
  iVar2 = *(int *)(param_1 + 400);
  iVar3 = *(int *)(param_1 + 0x194);
  pbVar11 = (byte *)0x0;
  pbVar9 = *(byte **)(param_1 + 0x198);
joined_r0x100122c1:
  if (param_3 < 1) {
    *(int *)(param_1 + 0x19c) =
         (int)(pbVar9 + (*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198)));
    *(byte **)(param_1 + 0x198) = pbVar9;
    return 1;
  }
  iVar10 = 1;
  bVar1 = *param_2;
  while( true ) {
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    if ((param_3 < 1) || (*param_2 != bVar1)) break;
    iVar10 = iVar10 + 1;
  }
LAB_10012305:
  pbVar8 = pbVar9;
  if ((byte *)(iVar2 + iVar3) <= pbVar9 + 2) {
    if ((cVar12 == '\x01') || (cVar12 == '\x03')) {
      iVar6 = (int)pbVar9 - (int)pbVar11;
      *(int *)(param_1 + 0x19c) =
           (int)(pbVar11 + (*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198)));
      iVar7 = FUN_10009710(param_1);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      pbVar8 = *(byte **)(param_1 + 0x198);
      while (bVar4 = 0 < iVar6, iVar6 = iVar6 + -1, bVar4) {
        bVar5 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        *pbVar8 = bVar5;
        pbVar8 = pbVar8 + 1;
      }
      pbVar11 = *(byte **)(param_1 + 0x198);
    }
    else {
      *(int *)(param_1 + 0x19c) =
           (int)(pbVar9 + (*(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198)));
      iVar6 = FUN_10009710(param_1);
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      pbVar8 = *(byte **)(param_1 + 0x198);
    }
  }
  pbVar9 = pbVar8;
  switch(cVar12) {
  case '\0':
    if (1 < iVar10) {
      cVar12 = '\x02';
      if (0x80 < iVar10) {
        *pbVar8 = 0x81;
        iVar10 = iVar10 + -0x80;
        pbVar8[1] = bVar1;
        pbVar9 = pbVar8 + 2;
        goto LAB_10012305;
      }
LAB_10012479:
      *pbVar8 = 1 - (char)iVar10;
      pbVar8[1] = bVar1;
      pbVar9 = pbVar8 + 2;
      goto joined_r0x100122c1;
    }
    break;
  case '\x01':
    if (iVar10 < 2) {
      bVar5 = *pbVar11;
      *pbVar11 = bVar5 + 1;
      if ((byte)(bVar5 + 1) == 0x7f) {
        cVar12 = '\0';
      }
      *pbVar8 = bVar1;
      pbVar9 = pbVar8 + 1;
      goto joined_r0x100122c1;
    }
    cVar12 = '\x03';
    if (iVar10 < 0x81) {
      *pbVar8 = 1 - (char)iVar10;
      pbVar8[1] = bVar1;
      pbVar9 = pbVar8 + 2;
      goto joined_r0x100122c1;
    }
    *pbVar8 = 0x81;
    pbVar9 = pbVar8 + 2;
    iVar10 = iVar10 + -0x80;
    pbVar8[1] = bVar1;
    goto LAB_10012305;
  case '\x02':
    if (1 < iVar10) {
      if (iVar10 < 0x81) goto LAB_10012479;
      *pbVar8 = 0x81;
      pbVar9 = pbVar8 + 2;
      iVar10 = iVar10 + -0x80;
      pbVar8[1] = bVar1;
      goto LAB_10012305;
    }
    break;
  case '\x03':
    goto switchD_10012395_caseD_3;
  default:
    goto joined_r0x100122c1;
  }
  *pbVar8 = 0;
  pbVar8[1] = bVar1;
  pbVar9 = pbVar8 + 2;
  cVar12 = '\x01';
  pbVar11 = pbVar8;
  goto joined_r0x100122c1;
switchD_10012395_caseD_3:
  if (((iVar10 == 1) && (pbVar8[-2] == 0xff)) && (*pbVar11 < 0x7e)) {
    bVar5 = *pbVar11 + 2;
    *pbVar11 = bVar5;
    cVar12 = bVar5 != 0x7f;
    pbVar8[-2] = pbVar8[-1];
  }
  else {
    cVar12 = '\x02';
  }
  goto LAB_10012305;
}


