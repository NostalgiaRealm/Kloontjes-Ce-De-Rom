
/* ==== FUN_00444e51 @ 00444e51 ==== 
 * signature: undefined4 __stdcall FUN_00444e51(int * param_1)
 * body: 00444e51-00444eae
 */

undefined4 FUN_00444e51(int *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 1;
  sVar3 = 0;
  if (0 < *(int *)(*DAT_00531a3a + 8)) {
    do {
      iVar1 = FUN_0045d839(DAT_00531a3a,sVar2);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x66) != 0)) &&
         ((*(int *)(iVar1 + 0x82) != 0 || (*(int *)(iVar1 + 0x76) != 0)))) {
        sVar3 = sVar3 + 1;
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_00531a3a + 8));
  }
  *param_1 = (int)sVar3;
  return 0;
}


