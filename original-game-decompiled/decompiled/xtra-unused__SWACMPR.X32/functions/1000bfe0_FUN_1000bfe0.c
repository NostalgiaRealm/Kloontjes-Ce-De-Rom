
/* ==== FUN_1000bfe0 @ 1000bfe0 ==== 
 * signature: undefined4 __stdcall FUN_1000bfe0(int param_1, float * param_2, float * param_3, short * param_4, int param_5, int param_6)
 * body: 1000bfe0-1000c19f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_1000bfe0(int param_1,float *param_2,float *param_3,short *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_94;
  float local_90;
  float local_8c [35];
  
  local_94 = _DAT_10025550 * _DAT_100253a0 * 2.0;
  if (*param_4 == 2) {
    iVar3 = 3;
    pfVar2 = (float *)(param_1 + 0x37ac);
    pfVar1 = (float *)(param_6 + 0xbc8);
    do {
      FUN_100027f0(1,pfVar2,&local_90,*DAT_100760a0);
      FUN_10008980(local_8c,(float *)&DAT_100253a0,pfVar1,4,0,4,*DAT_100760a0 + -1);
      FUN_100027f0(1,param_3,&local_90,*DAT_100760a0);
      FUN_10008a20(local_8c,pfVar1 + -0x42,0xb);
      FUN_100027f0(1,param_3 + 0xc0,&local_90,*DAT_100760a0);
      FUN_10008a20(local_8c,pfVar1 + -0x21,0xb);
      iVar3 = iVar3 + -1;
      pfVar2 = pfVar2 + 0x40;
      param_3 = param_3 + 0x40;
      pfVar1 = pfVar1 + 0xb;
    } while (iVar3 != 0);
  }
  else {
    if (param_4[1] != *param_4) {
      _DAT_1005d660 = _DAT_1005d660 | 1;
    }
    pfVar1 = (float *)(param_1 + 0x3528);
    FUN_10008ae0(pfVar1,&local_94,pfVar1,4,0,4,0x50);
    pfVar2 = (float *)(param_5 + 0xbc8);
    FUN_100027f0(0,pfVar1,pfVar2,*DAT_1007609c);
    FUN_10008980(pfVar2,(float *)&DAT_100253a0,pfVar2,4,0,4,(int)*DAT_1007609c);
    FUN_100027f0(0,param_2,(float *)(param_5 + 0xac0),*DAT_1007609c);
    FUN_100027f0(0,param_2 + 0x50,(float *)(param_5 + 0xb44),*DAT_1007609c);
  }
  return 1;
}


