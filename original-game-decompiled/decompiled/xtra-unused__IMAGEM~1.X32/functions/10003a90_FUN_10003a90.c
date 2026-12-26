
/* ==== FUN_10003a90 @ 10003a90 ==== 
 * signature: undefined4 __stdcall FUN_10003a90(int param_1, short param_2, short param_3, undefined2 * param_4, short * param_5, short * param_6)
 * body: 10003a90-10003b07
 */

undefined4
FUN_10003a90(int param_1,short param_2,short param_3,undefined2 *param_4,short *param_5,
            short *param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = ((short)*(undefined4 *)(param_1 + 0xc) - *(short *)(param_1 + 4)) + 1;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  sVar4 = ((short)*(undefined4 *)(param_1 + 0x10) - *(short *)(param_1 + 8)) + 1;
  if (sVar4 < 0) {
    sVar4 = -sVar4;
  }
  if (param_2 == 0) {
    iVar1 = MulDiv((int)sVar3,(int)param_3,*(int *)(param_1 + 0x14));
    iVar2 = MulDiv((int)sVar4,(int)param_3,*(int *)(param_1 + 0x14));
    sVar3 = (short)iVar1;
    sVar4 = (short)iVar2;
  }
  *param_5 = sVar3;
  *param_6 = sVar4;
  *param_4 = 2;
  return 1;
}


