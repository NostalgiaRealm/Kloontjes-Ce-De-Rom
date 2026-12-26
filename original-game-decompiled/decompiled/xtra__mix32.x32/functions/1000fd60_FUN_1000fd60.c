
/* ==== FUN_1000fd60 @ 1000fd60 ==== 
 * signature: int __stdcall FUN_1000fd60(int param_1, UINT param_2, int param_3, char * param_4)
 * body: 1000fd60-1000fdc7
 */

int FUN_1000fd60(int param_1,UINT param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  ppuVar2 = &PTR_s_kMoaCfFormat_Text_1001b840;
  do {
    if (*(short *)(ppuVar2 + 1) == (short)param_2) {
      FUN_100117f0(param_4,*ppuVar2,param_3);
      return 0;
    }
    ppuVar2 = ppuVar2 + 2;
  } while (*ppuVar2 != (undefined *)0x0);
  iVar1 = FUN_1000b3a0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3,param_4);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}


