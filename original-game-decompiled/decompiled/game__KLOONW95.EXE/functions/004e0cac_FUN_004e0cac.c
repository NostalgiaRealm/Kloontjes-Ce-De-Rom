
/* ==== FUN_004e0cac @ 004e0cac ==== 
 * signature: undefined __stdcall FUN_004e0cac(undefined4 param_1, int param_2)
 * body: 004e0cac-004e0da9
 */

void FUN_004e0cac(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = DAT_0053576c;
  puVar1 = (uint *)(param_2 + 4);
  iVar3 = (*puVar1 & 0xffffff) + *(int *)(DAT_0052ae78 + 0x19c);
  local_8 = FUN_004dfbf3(param_2);
  if ((iVar3 == DAT_0053576c) && (*(short *)(DAT_0052ae78 + 0x8a) == DAT_00535840)) {
    DAT_0053576c = DAT_0053576c + local_8 + 4;
    FUN_00466cdf(DAT_00535840,*(int *)(DAT_0052ae78 + 0x1b8) + DAT_0053576c,0);
  }
  else {
    local_c = FUN_0040c6be((undefined1 *)&local_8);
    FUN_00466cdf(DAT_00535840,*(int *)(DAT_0052ae78 + 0x1b8) + DAT_0053576c,0);
    FUN_00466c33(DAT_00535840,(LPCCH)&local_c,4);
    DAT_0053576c = DAT_0053576c + 4;
    FUN_004e0bb9(local_8,iVar3 + 4);
  }
  *puVar1 = iVar2 - *(int *)(DAT_0052ae78 + 0x19c) | *puVar1 & 0xff000000;
  DAT_005359d0 = DAT_005359d0 + local_8 + 4;
  return;
}


