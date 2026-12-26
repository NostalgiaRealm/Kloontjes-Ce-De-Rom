
/* ==== FUN_100030c0 @ 100030c0 ==== 
 * signature: int __stdcall FUN_100030c0(int param_1)
 * body: 100030c0-10003137
 */

int FUN_100030c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  int *piVar4;
  undefined4 local_4;
  
  iVar3 = 0;
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar4 = (int *)&DAT_1000c2b8;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000c1f8,&DAT_1000c2b8,&local_4);
  if ((iVar2 != 0) || (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,unaff_ESI), iVar2 != 0)) {
    piVar1 = (int *)*unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *unaff_ESI = 0;
    iVar3 = iVar2;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return iVar3;
}


