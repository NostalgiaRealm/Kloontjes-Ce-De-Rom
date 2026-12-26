
/* ==== FUN_004a4a1b @ 004a4a1b ==== 
 * signature: undefined __stdcall FUN_004a4a1b(int * param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 004a4a1b-004a4a89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a4a1b(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  
  DAT_0052e5c3 = 0;
  *(undefined1 *)(DAT_0052d490 + 0x7e3) = 0;
  if (DAT_0052b0d4 == '\0') {
    param_4 = param_4 & 0xfffffffd;
  }
  if ((short)param_1[1] == 4) {
    _DAT_00531a5a = 0;
    piVar2 = &DAT_00531a5e;
    for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = piVar2 + 1;
    }
    DAT_00531a58 = 1;
    DAT_00531b76 = param_4;
    FUN_004a489c();
  }
  else {
    FUN_004a4972((int *)0x0,param_1,param_4,param_3);
  }
  return;
}


