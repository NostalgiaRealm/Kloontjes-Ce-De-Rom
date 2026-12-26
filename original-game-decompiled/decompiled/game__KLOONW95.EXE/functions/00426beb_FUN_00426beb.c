
/* ==== FUN_00426beb @ 00426beb ==== 
 * signature: int __stdcall FUN_00426beb(int param_1, int param_2, int param_3)
 * body: 00426beb-00426c36
 */

int FUN_00426beb(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_00425ad5(param_1);
  iVar2 = param_3 + 1;
  if (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_004259cb(param_1,iVar2);
      if (((param_2 == 0) && ((*(byte *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_00426c29;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = 0;
LAB_00426c29:
  FUN_00425afb(param_1);
  return iVar2;
}


