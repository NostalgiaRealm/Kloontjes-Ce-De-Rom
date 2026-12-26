
/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: int __stdcall FUN_10003900(int * param_1)
 * body: 10003900-10003a0b
 */

int FUN_10003900(int *param_1)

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
    iVar1 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,piStack_8,&piStack_11c);
    if (iVar1 == 0) {
      if (*piStack_8 == 2) {
        iVar1 = (**(code **)(*unaff_EDI + 0x38))(unaff_EDI,piStack_8[1],0x104,&stack0xfffffeec);
        if (iVar1 != 0) goto LAB_100039c6;
        FUN_100203e0(&stack0xfffffeec);
        _File = FID_conflict___wfopen(&stack0xfffffeec,&DAT_1002f128);
        if (_File != (FILE *)0x0) {
          _fclose(_File);
        }
      }
      iVar1 = (**(code **)(*piStack_11c + 0xc))(piStack_11c,2,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x30))(param_1,piStack_11c);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_100039c8;
      }
    }
  }
LAB_100039c6:
  iVar2 = iVar1;
LAB_100039c8:
  if (piStack_11c != (int *)0x0) {
    (**(code **)(*piStack_11c + 0x2c))(piStack_11c);
    (*pcRam2253ddb6)(&DAT_1002d2a8);
    (*pcRamf3c0e04e)(&DAT_1002d208);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}


