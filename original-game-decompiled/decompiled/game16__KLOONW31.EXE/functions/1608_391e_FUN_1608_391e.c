
/* ==== FUN_1608_391e @ 1608:391e ==== 
 * signature: int __stdcall16far FUN_1608_391e(byte * param_1, int param_2, byte * param_3)
 * body: 1608:391e-1608:39f2;1608:39f4-1608:39fb
 */

int __stdcall16far FUN_1608_391e(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  bVar1 = ((byte *)param_3)[param_2];
  pbVar2 = param_3;
  do {
    if (bVar1 == 0) {
      return param_2;
    }
    pbVar9 = (byte *)pbVar2;
    iVar3 = FUN_1178_0abc(param_2,pbVar9,(int)((ulong)pbVar2 >> 0x10));
    if (iVar3 < 1) {
      iVar3 = (int)((ulong)param_1 >> 0x10);
      pbVar7 = (byte *)param_1;
      if (*param_1 != 0) {
        iVar8 = 0;
        do {
          iVar4 = FUN_1178_0abc(iVar8,pbVar7,iVar3);
          if ((iVar4 < 1) && (pbVar7[iVar8] == ((byte *)param_3)[param_2])) {
            iVar4 = 0;
            do {
              iVar5 = FUN_1178_0abc(param_2 + iVar4,(byte *)param_3,param_3._2_2_);
              iVar6 = FUN_1178_0abc(iVar8 + iVar4,pbVar7,iVar3);
              if (iVar6 != iVar5) break;
              if ((iVar5 == 0) || (iVar5 == 1)) {
                return iVar4 + param_2;
              }
              iVar4 = iVar4 + 1;
            } while (pbVar7[iVar8 + iVar4] == ((byte *)param_3)[param_2 + iVar4]);
          }
          iVar8 = iVar8 + 1;
          pbVar9 = (byte *)param_3;
        } while (pbVar7[iVar8] != 0);
      }
    }
    pbVar2 = (byte *)CONCAT22(param_3._2_2_,pbVar9);
    param_2 = param_2 + 1;
    bVar1 = pbVar9[param_2];
  } while( true );
}


