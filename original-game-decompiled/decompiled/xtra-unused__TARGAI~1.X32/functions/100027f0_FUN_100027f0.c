
/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: undefined4 __stdcall FUN_100027f0(int param_1, int * param_2)
 * body: 100027f0-100028c5
 */

undefined4 FUN_100027f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_2[5];
  if (((iVar2 != 0) && (iVar2 != 2)) && (iVar2 != 1)) {
    return 0x80040001;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x28) = *param_2 + -1;
  *(int *)(*(int *)(param_1 + 4) + 0x2c) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x34);
  if (iVar1 == 8) {
    iVar3 = (-(uint)(*(int *)(iVar2 + 0x3c) == 0) & 0xfffffffd) + 4;
  }
  else if (((iVar1 == 0x10) || (iVar1 == 0x18)) || (iVar3 = 2, iVar1 == 0x20)) {
    iVar3 = (-(uint)(*(int *)(iVar2 + 0x3c) == 0) & 0xfffffffd) + 5;
  }
  FUN_100034a0(*(void **)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x20),(short)param_2[1],
               (short)*param_2,iVar3,(char)iVar1);
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x34) == 8) {
    if (param_2[5] == 2) {
      FUN_100034e0(*(void **)(iVar2 + 0x30),param_2 + 8);
    }
    else {
      FUN_10003650(*(int *)(iVar2 + 0x30));
    }
  }
  iVar2 = FUN_10003dd0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x30));
  if (iVar2 != 0) {
    return 0x80040001;
  }
  piVar4 = (int *)(*(int *)(param_1 + 4) + 0x40);
  for (iVar2 = 0x20a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_2;
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  }
  return 0;
}


