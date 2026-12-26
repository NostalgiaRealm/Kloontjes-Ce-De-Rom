
/* ==== FUN_00426b9c @ 00426b9c ==== 
 * signature: int __stdcall FUN_00426b9c(int param_1, int param_2)
 * body: 00426b9c-00426bea
 */

int FUN_00426b9c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 3;
  FUN_00425ad5(param_1);
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_004259cb(param_1,iVar2);
      if (((param_2 == 0) && ((*(byte *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_00426bdd;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = -1;
LAB_00426bdd:
  FUN_00425afb(param_1);
  return iVar2;
}


