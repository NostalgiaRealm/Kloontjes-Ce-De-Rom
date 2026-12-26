
/* ==== FUN_004b2e0f @ 004b2e0f ==== 
 * signature: int __stdcall FUN_004b2e0f(undefined4 * param_1, short * param_2)
 * body: 004b2e0f-004b2e8a
 */

int FUN_004b2e0f(undefined4 *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  sVar3 = 1;
  *(undefined4 *)((int)param_1 + 0x142) = 1;
  iVar1 = *(int *)(*DAT_0052a134 + 8);
  if (0 < iVar1) {
    do {
      puVar4 = (undefined4 *)(sVar3 * 0x168 + -0x154 + *DAT_0052a134);
      if (puVar4[1] == 0) {
        for (iVar1 = 0x5a; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        goto LAB_004b2e72;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= iVar1);
  }
  FUN_004b2d63();
  iVar1 = FUN_004fbaf1(DAT_0052a134,param_1);
  if (iVar1 == 0) {
    iVar2 = (int)DAT_0052b3c4;
  }
  FUN_004b2d51();
LAB_004b2e72:
  *param_2 = sVar3;
  return iVar2;
}


