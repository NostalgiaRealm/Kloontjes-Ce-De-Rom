
/* ==== FUN_10001750 @ 10001750 ==== 
 * signature: int __stdcall FUN_10001750(int param_1)
 * body: 10001750-100017e7
 */

int FUN_10001750(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int *piVar3;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar3 = (int *)&DAT_1000e298;
  local_4 = 0;
  iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                    (*(int **)(iVar1 + 8),&DAT_1000e288,&DAT_1000e298,&local_4);
  if (iVar2 == 0) {
    if (*(char *)(iVar1 + 0x18) != '\0') {
      iVar2 = (**(code **)(*piVar3 + 0x40))
                        (piVar3,2,(char *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x58));
    }
    if (iVar2 == 0) {
      if (*(char *)(iVar1 + 0x5c) != '\0') {
        iVar2 = (**(code **)(*piVar3 + 0x40))
                          (piVar3,1,(char *)(iVar1 + 0x5c),*(undefined4 *)(iVar1 + 0x9c));
      }
      goto LAB_100017bf;
    }
  }
  else {
LAB_100017bf:
    if (iVar2 == 0) goto LAB_100017d4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
LAB_100017d4:
  *unaff_ESI = piVar3;
  return iVar2;
}


