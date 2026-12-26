
/* ==== FUN_11c0_0bd4 @ 11c0:0bd4 ==== 
 * signature: uint __stdcall16far FUN_11c0_0bd4(ulong * param_1, int param_2, int param_3)
 * body: 11c0:0bd4-11c0:0c60;11c0:0c62-11c0:0c6c;11c0:0c6e-11c0:0c7c
 */

uint __stdcall16far FUN_11c0_0bd4(ulong *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  
  if (*(int *)0xbcc2 < param_3) {
    uVar5 = FUN_14f0_013c();
  }
  else {
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar1 = ((int *)piVar2)[1];
    iVar3 = (param_3 - *(int *)0xbcc2) * 8 + *piVar2 + *(int *)0xbcba;
    plVar4 = (long *)(iVar3 + -8);
    if (*plVar4 == (long)param_2) {
      uVar6 = *(ulong *)(iVar3 + -4);
      *param_1 = uVar6;
LAB_11c0_0c2c:
      return (uint)CONCAT31((int3)(uVar6 >> 8),1);
    }
    if (param_2 == 4) {
      uVar5 = FUN_1090_0164((uint *)param_1,plVar4,iVar1);
      uVar6 = (ulong)uVar5;
      if ((char)uVar5 != '\0') goto LAB_11c0_0c2c;
    }
    uVar5 = FUN_14f0_0a0e();
  }
  return uVar5 & 0xff00;
}


