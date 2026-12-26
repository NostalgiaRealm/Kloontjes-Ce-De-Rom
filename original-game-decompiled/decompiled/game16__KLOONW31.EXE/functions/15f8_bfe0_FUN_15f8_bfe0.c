
/* ==== FUN_15f8_bfe0 @ 15f8:bfe0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_bfe0(undefined4 * param_1, char param_2, int param_3, int param_4)
 * body: 15f8:bfe0-15f8:c024;15f8:c026-15f8:c05a
 */

void __stdcall16far FUN_15f8_bfe0(undefined4 *param_1,char param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  double *pdVar2;
  ulong uVar3;
  int iVar4;
  double local_12;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar4 = param_3 >> 0xf;
  if (param_2 != '\0') {
    local_a = *param_1;
    local_6 = ((undefined4 *)param_1)[1];
    uVar3 = FUN_1610_152e();
    FUN_13a8_00ae(uVar3,CONCAT22(iVar4,param_3),param_4);
    return;
  }
  uVar3 = FUN_13a8_0036((long)param_3,param_4);
  pdVar2 = FUN_1610_150a(&local_12,uVar3);
  uVar1 = *(undefined4 *)((int)pdVar2 + 4);
  *param_1 = *(undefined4 *)pdVar2;
  ((undefined4 *)param_1)[1] = uVar1;
  return;
}


