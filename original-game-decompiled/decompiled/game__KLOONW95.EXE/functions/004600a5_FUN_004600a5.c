
/* ==== FUN_004600a5 @ 004600a5 ==== 
 * signature: undefined __stdcall FUN_004600a5(undefined4 * param_1, short param_2, int param_3)
 * body: 004600a5-00460118
 */

void FUN_004600a5(undefined4 *param_1,short param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)FUN_00462a86(*(int **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) *
                                          0x168 + -0x13e + *DAT_0052a134));
  if (puVar1 == (uint *)0x0) {
    DAT_0052e600 = FUN_0045d4fb(param_1,0x466d6170,param_3,(uint *)0x0,'\0');
  }
  else {
    iVar2 = FUN_0045ce32(param_1,0x466d6170,param_3);
    uVar3 = FUN_004ec4ee(puVar1,(int)param_1,iVar2);
    DAT_0052e600 = (short)uVar3;
  }
  return;
}


