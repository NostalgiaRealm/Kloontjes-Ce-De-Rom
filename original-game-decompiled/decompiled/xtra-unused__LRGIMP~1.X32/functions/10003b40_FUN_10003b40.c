
/* ==== FUN_10003b40 @ 10003b40 ==== 
 * signature: int __stdcall FUN_10003b40(int * param_1)
 * body: 10003b40-10003c55
 */

int FUN_10003b40(int *param_1)

{
  int iVar1;
  FILE *_File;
  int iVar2;
  int *unaff_EDI;
  int *piStack_11c;
  int local_108 [64];
  int *piStack_8;
  
  piStack_11c = local_108;
  local_108[0] = 0;
  iVar1 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))(*(int **)(param_1[1] + 8));
  if (iVar1 == 0) {
    if (*piStack_8 == 2) {
      iVar1 = (**(code **)(*unaff_EDI + 0x38))(unaff_EDI,piStack_8[1],0x104,&stack0xfffffeec);
      if (iVar1 != 0) goto LAB_10003c10;
      FUN_100055b0(&stack0xfffffeec);
      _File = FID_conflict___wfopen(&stack0xfffffeec,&DAT_1000c118);
      if (_File != (FILE *)0x0) {
        _fclose(_File);
      }
    }
    iVar1 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,piStack_8,&piStack_11c);
    if (iVar1 == 0) {
      (**(code **)(*piStack_11c + 4))(piStack_11c);
      iVar1 = (*pcRam2253ddb2)(&DAT_1000b280,1,2);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x30))(param_1,piStack_11c);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_10003c12;
      }
    }
  }
LAB_10003c10:
  iVar2 = iVar1;
LAB_10003c12:
  if (piStack_11c != (int *)0x0) {
    (**(code **)(*piStack_11c + 0x2c))(piStack_11c);
    (*pcRam2253ddb6)(&DAT_1000b280);
    (*pcRamf3c0e04e)(&DAT_1000b1e0);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}


