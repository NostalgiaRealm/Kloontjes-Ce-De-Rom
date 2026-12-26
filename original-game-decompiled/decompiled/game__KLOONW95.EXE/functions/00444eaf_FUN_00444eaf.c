
/* ==== FUN_00444eaf @ 00444eaf ==== 
 * signature: undefined4 __stdcall FUN_00444eaf(int param_1, int * param_2)
 * body: 00444eaf-00444f2e
 */

undefined4 FUN_00444eaf(int param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = 1;
  if (0 < *(int *)(*DAT_00531a3a + 8)) {
    do {
      iVar1 = FUN_0045d839(DAT_00531a3a,sVar3);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x66) != 0)) &&
          ((*(int *)(iVar1 + 0x82) != 0 || (*(int *)(iVar1 + 0x76) != 0)))) &&
         (sVar2 = sVar2 + 1, sVar2 == param_1)) {
        *param_2 = (int)*(short *)(iVar1 + 0x804);
        return 0;
      }
      sVar3 = sVar3 + 1;
    } while ((int)sVar3 <= *(int *)(*DAT_00531a3a + 8));
  }
  *param_2 = 0;
  return 0x800407d8;
}


