
/* ==== FUN_0046034b @ 0046034b ==== 
 * signature: undefined __stdcall FUN_0046034b(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 0046034b-004603b6
 */

void FUN_0046034b(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                  *DAT_0052a134);
  if (iVar1 == 0) {
    FUN_0045d44c(param_1,0x4c637478,param_3);
  }
  else {
    iVar2 = FUN_0045ce32(param_1,0x4c637478,param_3);
    if (iVar2 != -1) {
      DAT_0052e600 = FUN_004907e8(DAT_0052e602,iVar1,(int)param_1,iVar2,param_4);
    }
  }
  return;
}


