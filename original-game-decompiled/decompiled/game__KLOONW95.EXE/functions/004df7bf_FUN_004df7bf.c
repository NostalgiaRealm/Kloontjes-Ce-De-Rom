
/* ==== FUN_004df7bf @ 004df7bf ==== 
 * signature: undefined __stdcall FUN_004df7bf(int * param_1, int * param_2)
 * body: 004df7bf-004df887
 */

void FUN_004df7bf(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  byte local_100c [4040];
  undefined4 uStackY_44;
  
  FUN_00510060();
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    if ((short)param_1[1] == 4) {
      cVar2 = FUN_004df41b((int)param_1);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*(int *)param_1[0x47] + 0x44))();
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*unaff_ESI + 0x14))();
          (**(code **)(*unaff_ESI + 8))();
          if (iVar3 == 0) {
            FUN_004b8a59((char *)local_100c,local_100c,0x1000);
            uStackY_44 = 0x4df85f;
            FUN_004badce(param_2,local_100c,4,0x104);
            piVar4 = param_2;
            piVar5 = param_1;
            for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar5 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar5 = piVar5 + 1;
            }
            bVar1 = true;
          }
        }
      }
    }
    if (!bVar1) {
      for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
    }
  }
  return;
}


