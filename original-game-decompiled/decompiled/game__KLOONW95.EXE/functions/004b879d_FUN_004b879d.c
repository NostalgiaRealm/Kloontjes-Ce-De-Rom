
/* ==== FUN_004b879d @ 004b879d ==== 
 * signature: uint __stdcall FUN_004b879d(int * param_1, short param_2)
 * body: 004b879d-004b8858
 */

uint FUN_004b879d(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  
  if (param_2 == 0) {
    if (*(short *)(*(int *)*param_1 + 6) < 4) {
      sVar5 = 3;
    }
    else {
      sVar5 = 0xf;
      if (0xf < *(short *)(*(int *)*param_1 + 6)) {
        sVar5 = 0xff;
      }
    }
  }
  else if (param_2 == 2) {
    sVar5 = 3;
  }
  else {
    sVar5 = 0xf;
    if (param_2 != 4) {
      sVar5 = 0xff;
    }
  }
  if (*(short *)(*(int *)*param_1 + 6) != sVar5) {
    FUN_0050354e(param_1,(int)(short)(sVar5 * 8 + 0x10));
    uVar3 = FUN_004a82a0();
    if ((short)uVar3 != 0) {
      uVar4 = FUN_004a82a0();
      return uVar4;
    }
    iVar2 = *(int *)*param_1;
    sVar1 = *(short *)(iVar2 + 6);
    while (sVar1 = sVar1 + 1, sVar1 <= sVar5) {
      param_1 = (int *)(iVar2 + 8 + sVar1 * 8);
      *(undefined2 *)((int)param_1 + 2) = 0;
      *(undefined2 *)(param_1 + 1) = 0;
      *(undefined2 *)((int)param_1 + 6) = 0;
    }
    *(short *)(iVar2 + 6) = sVar5;
  }
  return (uint)param_1 & 0xffff0000;
}


