
/* ==== FUN_1000fcd0 @ 1000fcd0 ==== 
 * signature: int __stdcall FUN_1000fcd0(int param_1, byte * param_2, short * param_3)
 * body: 1000fcd0-1000fd55
 */

int FUN_1000fcd0(int param_1,byte *param_2,short *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  ppuVar6 = &PTR_s_kMoaCfFormat_Text_1001b840;
  do {
    pbVar5 = *ppuVar6;
    pbVar2 = param_2;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_1000fd0a:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_1000fd0f;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_1000fd0a;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_1000fd0f:
    if (iVar3 == 0) {
      *param_3 = *(short *)(ppuVar6 + 1);
      return 0;
    }
    ppuVar6 = ppuVar6 + 2;
    if (*ppuVar6 == (undefined *)0x0) {
      iVar4 = FUN_1000b540(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),(LPCSTR)param_2,param_3);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = iVar4;
      }
      return iVar3;
    }
  } while( true );
}


