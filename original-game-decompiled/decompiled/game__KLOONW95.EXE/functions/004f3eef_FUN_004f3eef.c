
/* ==== FUN_004f3eef @ 004f3eef ==== 
 * signature: undefined __stdcall FUN_004f3eef(uint * param_1, char param_2, undefined4 param_3, short param_4)
 * body: 004f3eef-004f3f5b
 */

void FUN_004f3eef(uint *param_1,char param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  
  sVar1 = FUN_004161a3(1);
  iVar2 = FUN_004f3b79(sVar1);
  if (param_2 != '\0') {
    param_1 = FUN_00503027(param_1,1);
  }
  FUN_0049052d(DAT_0052e602,iVar2,*(char *)(DAT_0052d490 + 0x4f));
  piVar3 = FUN_00490a3d(DAT_0052e602,iVar2,param_1,0,(int)param_4);
  if (piVar3 != (int *)0x0) {
    FUN_00490b25(DAT_0052e602,piVar3,0);
  }
  return;
}


