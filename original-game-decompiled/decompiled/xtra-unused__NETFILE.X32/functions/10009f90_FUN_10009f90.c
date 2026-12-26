
/* ==== FUN_10009f90 @ 10009f90 ==== 
 * signature: int __stdcall FUN_10009f90(int * param_1)
 * body: 10009f90-10009ff4
 */

int FUN_10009f90(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)&DAT_10018140;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018140,&DAT_10018130,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3);
    if (iVar1 == 0) {
      iVar2 = (**(code **)(*unaff_ESI + 0x40))(unaff_ESI);
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*unaff_ESI + 0x50))(unaff_ESI);
      }
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}


