
/* ==== FUN_100088e4 @ 100088e4 ==== 
 * signature: int __stdcall FUN_100088e4(int param_1)
 * body: 100088e4-10008987
 */

int FUN_100088e4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_c;
  int *local_8;
  
  piVar3 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar2 = (**(code **)(**(int **)(*piVar3 + 8) + 0xc))
                    (*(int **)(*piVar3 + 8),&DAT_10017488,&DAT_10017548,&local_8);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*local_8 + 0xc))(local_8,&local_c), iVar2 == 0)) {
    piVar1 = *(int **)(*piVar3 + 0x18c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(*piVar3 + 0x188) = 0;
    *(int **)(*piVar3 + 0x18c) = local_c;
    local_c = (int *)0x0;
    iVar2 = 0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


