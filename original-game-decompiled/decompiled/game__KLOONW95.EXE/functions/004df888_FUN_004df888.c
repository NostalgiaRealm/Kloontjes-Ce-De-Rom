
/* ==== FUN_004df888 @ 004df888 ==== 
 * signature: undefined __stdcall FUN_004df888(int * param_1, int * param_2)
 * body: 004df888-004df8d8
 */

void FUN_004df888(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte local_10c;
  undefined1 local_10b [263];
  
  piVar3 = param_2;
  piVar4 = param_1;
  for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  FUN_004b9500(param_2,&local_10c,0x104);
  uVar1 = (**(code **)(*(int *)param_1[0x46] + 0xc))((int *)param_1[0x46],local_10b);
  FUN_004df10c(uVar1);
  return;
}


