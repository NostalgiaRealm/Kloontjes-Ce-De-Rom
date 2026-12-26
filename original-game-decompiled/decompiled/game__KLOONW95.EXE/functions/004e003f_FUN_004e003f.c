
/* ==== FUN_004e003f @ 004e003f ==== 
 * signature: int __stdcall FUN_004e003f(int param_1, byte * param_2)
 * body: 004e003f-004e0097
 */

int FUN_004e003f(int param_1,byte *param_2)

{
  int *piVar1;
  short *psVar2;
  uint *puVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  *DAT_00537374 = 0;
  iVar7 = 0;
  iVar6 = 0;
  sVar5 = 0;
  sVar4 = 3;
  piVar1 = FUN_004dfcd8(param_1);
  psVar2 = FUN_004dfd1c((int)piVar1,sVar4,sVar5,iVar6,param_2,iVar7);
  if (psVar2 == (short *)0x0) {
    iVar6 = 0;
  }
  else {
    piVar1 = (int *)(psVar2 + 4);
    if (*piVar1 == 0) {
      puVar3 = FUN_004dfb1c();
      *piVar1 = (int)puVar3;
    }
    if (*DAT_005371ac != '\0') {
      FUN_004dfc64(param_1,psVar2);
    }
    iVar6 = *piVar1;
  }
  return iVar6;
}


