
/* ==== FUN_100046e7 @ 100046e7 ==== 
 * signature: undefined __cdecl FUN_100046e7(float * param_1, float * param_2, float * param_3)
 * body: 100046e7-10004747
 */

void __cdecl FUN_100046e7(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  
  puVar4 = &DAT_1001a890;
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pfVar2 = (float *)&DAT_1001a8a8;
  pfVar5 = param_2;
  do {
    pfVar3 = pfVar2 + 6;
    FUN_10004748(pfVar5,pfVar2,param_3);
    pfVar2 = pfVar3;
    pfVar5 = pfVar5 + 1;
  } while (pfVar3 < &DAT_1001a8f0);
  pfVar2 = (float *)&DAT_1001a890;
  do {
    pfVar5 = pfVar2 + 1;
    *param_2 = *param_1 + *pfVar2;
    param_2 = param_2 + 1;
    *param_1 = pfVar2[0x12];
    param_1 = param_1 + 1;
    pfVar2 = pfVar5;
  } while (pfVar5 < &DAT_1001a8d8);
  return;
}


