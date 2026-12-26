
/* ==== FUN_004f771a @ 004f771a ==== 
 * signature: undefined __stdcall FUN_004f771a(void)
 * body: 004f771a-004f7863
 */

void FUN_004f771a(void)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte local_22c [264];
  int local_124 [70];
  uint local_c;
  uint local_8;
  
  local_c = 0;
  __fpreset();
  FUN_00503ab3(local_22c,0x108,9);
  piVar5 = &DAT_00531922;
  piVar6 = local_124;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  FUN_004b9f92(local_124);
  FUN_004ba438(local_124,local_22c);
  FUN_004df492(local_124,&local_8);
  if (local_8 != 0) {
    sVar1 = FUN_004df5cb(local_8);
    if (sVar1 == 0) {
      FUN_004df52b(local_8,&local_c);
      puVar2 = (uint *)FUN_00502f4f(local_c,1);
      if (puVar2 != (uint *)0x0) {
        FUN_005038de(puVar2);
        uVar3 = FUN_004df312(local_8,*puVar2,local_c);
        if ((short)uVar3 != 0) {
          FUN_0050154d((byte *)s_rawFile_Read__fname__p_err__d_0052b12c);
        }
        FUN_004df28a(local_8);
        FUN_00503904(puVar2);
        iVar4 = FUN_004904ef();
        if (iVar4 != 0) {
          puVar2 = (uint *)FUN_00490a3d(DAT_0052e602,iVar4,puVar2,5,0);
          if (puVar2 == (uint *)0x0) {
            FUN_00490501(DAT_0052e602,iVar4);
          }
          else {
            uVar3 = FUN_00490ed0(DAT_0052e602,puVar2);
            if ((char)uVar3 == '\0') {
              FUN_00490b25(DAT_0052e602,(int *)puVar2,0);
            }
          }
        }
      }
    }
    else {
      FUN_004df28a(local_8);
    }
  }
  return;
}


