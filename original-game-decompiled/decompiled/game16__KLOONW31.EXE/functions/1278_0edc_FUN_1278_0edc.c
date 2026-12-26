
/* ==== FUN_1278_0edc @ 1278:0edc ==== 
 * signature: int __stdcall16far FUN_1278_0edc(int param_1, int param_2, int param_3, int param_4)
 * body: 1278:0edc-1278:0f6e
 */

int __stdcall16far FUN_1278_0edc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  
  iVar6 = 0;
  if (param_4 == 0 && param_3 == 0) {
    iVar6 = 0;
  }
  else if (*(int *)&DAT_1628_113c == 0) {
    piVar4 = *(int **)*(undefined4 *)(param_3 + 0x82);
    uVar8 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar7 = (int *)piVar4;
    uVar5 = *(undefined4 *)*(undefined4 *)(param_3 + 0x82);
    if ((*(int *)((int)uVar5 + 2) != param_2) || (*piVar4 != param_1)) {
      iVar6 = piVar7[3];
      iVar1 = piVar7[1];
      iVar2 = piVar7[2];
      iVar3 = *piVar4;
      piVar7[1] = param_2;
      *piVar4 = param_1;
      piVar7[3] = piVar7[1] + (iVar6 - iVar1);
      piVar7[2] = *piVar4 + (iVar2 - iVar3);
      iVar6 = 1;
    }
    if ((iVar6 != 0) &&
       ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_3 + 0x82) + 0x13) & 0x40) == 0)) {
      *(undefined1 *)(param_3 + 0x71) = 0;
    }
  }
  return iVar6;
}


