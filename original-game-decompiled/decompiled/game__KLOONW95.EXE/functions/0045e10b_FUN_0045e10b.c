
/* ==== FUN_0045e10b @ 0045e10b ==== 
 * signature: undefined __stdcall FUN_0045e10b(int * param_1, int param_2, short param_3)
 * body: 0045e10b-0045e161
 */

void FUN_0045e10b(int *param_1,int param_2,short param_3)

{
  byte *pbVar1;
  byte local_224 [264];
  int local_11c [70];
  
  FUN_0045e4ce(param_1,param_2,local_224);
  FUN_004badce(local_11c,local_224,2,0x104);
  pbVar1 = (byte *)FUN_004b9e57(local_11c);
  FUN_004957df(0x166,3,param_3,pbVar1);
  return;
}


