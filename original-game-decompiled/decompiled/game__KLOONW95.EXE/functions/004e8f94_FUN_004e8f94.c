
/* ==== FUN_004e8f94 @ 004e8f94 ==== 
 * signature: undefined __stdcall FUN_004e8f94(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 004e8f94-004e905a
 */

void FUN_004e8f94(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  int *piVar9;
  undefined4 *puVar10;
  ushort uVar11;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  bVar1 = FUN_0041717c(param_1,6);
  if ((CONCAT31(extraout_var,bVar1) != 0) &&
     (piVar3 = (int *)FUN_0041708d(param_1), piVar3 != (int *)0x0)) {
    uVar6 = 0x180000;
    if (param_3 != 0) {
      uVar6 = 0x190000;
    }
    FUN_004ea711((short)param_2);
    FUN_004eadc5();
    cVar2 = FUN_00414b16(piVar3);
    if (cVar2 == '\0') {
      uVar11 = 0;
      puVar10 = &param_1;
      psVar8 = (short *)&param_2;
      iVar4 = piVar3[7];
      piVar7 = (int *)piVar3[4];
      puVar5 = (uint *)FUN_004e8d4a((int)piVar3);
      FUN_004eab9a(puVar5,piVar7,uVar6,psVar8,iVar4,(undefined2 *)puVar10,uVar11);
    }
    else {
      piVar7 = piVar3 + 4;
      piVar9 = piVar7;
      if (*piVar7 != 0) {
        piVar9 = (int *)0x0;
      }
      iVar4 = FUN_004e8d5c(param_1,piVar3,piVar9,(int *)&local_8,&local_c);
      if ((iVar4 == 0) && (local_8 != (int *)0x0)) {
        FUN_004eaa37(local_8,(int *)*piVar7,uVar6 | 0x20000,(short *)&param_2,local_c,
                     (undefined2 *)&param_1,0);
      }
    }
  }
  return;
}


