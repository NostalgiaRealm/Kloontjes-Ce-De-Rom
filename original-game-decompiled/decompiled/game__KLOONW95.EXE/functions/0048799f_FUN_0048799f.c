
/* ==== FUN_0048799f @ 0048799f ==== 
 * signature: undefined __stdcall FUN_0048799f(int * param_1, undefined4 param_2)
 * body: 0048799f-00487b09
 */

void FUN_0048799f(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  uint *local_8;
  
  if (param_1 != (int *)0x0) {
    iVar5 = 0;
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
    iVar2 = FUN_004784f9(param_1);
    if (0 < iVar2) {
      do {
        if (*(int *)(*param_1 + 4) < 2) break;
        FUN_004784cf(param_1,iVar5,&local_c);
        if (local_c == 6) {
          cVar1 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar3 = FUN_0048226d(8);
            cVar1 = (char)uVar3;
          }
          if (cVar1 != '\0') {
            piVar4 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar4 = DAT_0053497e;
            piVar4[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
          }
          DAT_0053497e = local_c;
          DAT_00534982 = local_8;
          cVar1 = '\x01';
          if (DAT_00534976 <= DAT_0053497a + 8) {
            uVar3 = FUN_0048226d(8);
            cVar1 = (char)uVar3;
          }
          if (cVar1 != '\0') {
            piVar4 = (int *)(*DAT_00534972 + DAT_0053497a);
            *piVar4 = DAT_0053497e;
            piVar4[1] = (int)DAT_00534982;
            DAT_0053497a = DAT_0053497a + 8;
            DAT_0053497e = 4;
          }
          DAT_00534982 = (uint *)0x1;
          cVar1 = (**(code **)(*(int *)*local_8 + 4))(local_8,param_2);
          if (cVar1 == '\0') {
            FUN_00481620();
            FUN_00482582();
          }
          else if ((DAT_005349fe == 2) && (FUN_004804f6(2,0,0), DAT_005349fe == 8)) break;
        }
        else {
          FUN_004825f0(local_c,local_8);
        }
        iVar5 = iVar5 + 1;
        iVar2 = FUN_004784f9(param_1);
      } while (iVar5 < iVar2);
    }
    FUN_004825cd(param_1);
  }
  return;
}


