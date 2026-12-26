
/* ==== FUN_1000da70 @ 1000da70 ==== 
 * signature: int __stdcall FUN_1000da70(int param_1)
 * body: 1000da70-1000daf3
 */

int FUN_1000da70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  int *piVar4;
  undefined4 *local_4;
  
  iVar3 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  local_4 = (undefined4 *)0x0;
  piVar4 = (int *)&DAT_1001b478;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001b678,&DAT_1001b478,&local_4);
  if (iVar2 == 0) {
    iVar2 = piVar4[1];
    *(undefined4 *)(iVar2 + 0x18) = *local_4;
    *(undefined4 *)(iVar2 + 0x1c) = local_4[1];
    *(undefined4 *)(iVar2 + 0x20) = local_4[2];
    *(undefined4 *)(iVar2 + 0x24) = local_4[3];
  }
  else {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    piVar4 = (int *)0x0;
    iVar3 = iVar2;
  }
  *unaff_retaddr = piVar4;
  return iVar3;
}


