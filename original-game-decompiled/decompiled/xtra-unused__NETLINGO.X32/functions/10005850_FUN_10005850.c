
/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: int __stdcall FUN_10005850(int param_1)
 * body: 10005850-10005941
 */

int FUN_10005850(int param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  int *unaff_EDI;
  int *piStack_1c;
  int *piStack_18;
  int local_c;
  char *local_8;
  char *local_4;
  
  piStack_18 = &local_c;
  local_8 = (char *)0x0;
  local_4 = (char *)0x0;
  piStack_1c = (int *)&DAT_100135a0;
  local_c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135b0);
  pcVar2 = local_8;
  if (iVar4 == 0) {
    cVar3 = FUN_10004eb0(local_8);
    iVar4 = (*pcRamea60b64c)(&DAT_100135a0,pcVar2,
                             (-(uint)(CONCAT31(extraout_var,cVar3) == 1) & 5) - 1,0,0);
    if (iVar4 == 0) {
      iVar4 = (*pcRamea60b654)(&DAT_100135a0,0);
      if (iVar4 == 0) {
        iVar4 = thunk_FUN_10004830(param_1,&DAT_100135a0,(int *)&piStack_18);
      }
    }
  }
  else {
    piStack_1c = (int *)0x0;
  }
  iVar4 = thunk_FUN_10005040(param_1,0,(-(uint)(local_4 == (char *)0x0) & 0xfffffffd) + 5,piStack_18
                             ,unaff_EDI,iVar4,local_4,(char *)0x0);
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 8))(piStack_1c);
  }
  if (iVar4 != 0) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
  }
  return iVar4;
}


