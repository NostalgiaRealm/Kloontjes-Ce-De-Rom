
/* ==== FUN_004ef07e @ 004ef07e ==== 
 * signature: undefined __stdcall FUN_004ef07e(int * param_1)
 * body: 004ef07e-004ef15c
 */

void FUN_004ef07e(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0x3e) != 0)) &&
     (*DAT_00537430 != 0)) {
    FUN_004e832c();
    iVar4 = *param_1;
    sVar1 = *(short *)(iVar4 + 0x20);
    piVar5 = *(int **)(iVar4 + 0x3e);
    sVar6 = *(short *)(iVar4 + 0x22) - sVar1;
    puVar2 = (undefined4 *)*DAT_00537430;
    uVar3 = FUN_004a7e79(puVar2,(int)sVar6);
    if ((char)uVar3 != '\0') {
      *DAT_00537228 = sVar6;
      FUN_004a81cd((void *)((int)sVar1 + *piVar5),(void *)*puVar2,(int)sVar6);
      FUN_004e82e4((int)sVar6,0x54455854,*puVar2);
    }
    *DAT_0053734c = 0;
    if ((uint *)*DAT_00537350 != (uint *)0x0) {
      FUN_004a7e3a((uint *)*DAT_00537350);
    }
    iVar4 = FUN_004f24a3(param_1);
    if (iVar4 != 0) {
      *DAT_0053734c = 1;
      piVar5 = FUN_004f22d2(param_1);
      *DAT_00537350 = piVar5;
    }
  }
  return;
}


