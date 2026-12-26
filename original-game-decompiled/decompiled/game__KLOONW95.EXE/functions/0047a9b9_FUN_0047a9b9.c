
/* ==== FUN_0047a9b9 @ 0047a9b9 ==== 
 * signature: undefined __stdcall FUN_0047a9b9(int * param_1, int param_2)
 * body: 0047a9b9-0047aa1e
 */

void FUN_0047a9b9(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    piVar3 = (int *)(param_2 + 4);
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047a477(param_1,&local_c,piVar3);
    if ((char)uVar1 == '\0') {
      *piVar3 = -1;
    }
    *piVar3 = *piVar3 + 1;
  }
  else {
    FUN_004816f0(0x16);
  }
  return;
}


