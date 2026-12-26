
/* ==== FUN_0041c4f7 @ 0041c4f7 ==== 
 * signature: bool __stdcall FUN_0041c4f7(int * param_1, int * param_2)
 * body: 0041c4f7-0041c531
 */

bool FUN_0041c4f7(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 4);
  cVar3 = FUN_0041c48d(param_1,(short)param_1[1],iVar2);
  bVar5 = false;
  if (cVar3 != '\0') {
    sVar4 = FUN_00421b3c(param_2,0x4f4c4544,iVar2,*(uint **)(iVar1 + 0x3c),'\x01');
    bVar5 = sVar4 == 0;
  }
  return bVar5;
}


