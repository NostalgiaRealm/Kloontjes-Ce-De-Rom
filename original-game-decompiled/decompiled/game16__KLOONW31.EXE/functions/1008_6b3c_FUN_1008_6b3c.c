
/* ==== FUN_1008_6b3c @ 1008:6b3c ==== 
 * signature: int __stdcall16near FUN_1008_6b3c(int param_1)
 * body: 1008:6b3c-1008:6b90;1008:6b92-1008:6ba6
 */

int FUN_1008_6b3c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x19ee; piVar2 <= DAT_1628_18f6; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1008_6a4c((int *)CONCAT22((uint *)&UINT_1628_1628,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1008_6a4c((int *)CONCAT22((uint *)&UINT_1628_1628,piVar2)), iVar1 == -1)))
            ) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


