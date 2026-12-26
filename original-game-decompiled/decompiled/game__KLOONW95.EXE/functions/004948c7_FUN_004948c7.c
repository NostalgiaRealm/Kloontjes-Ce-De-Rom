
/* ==== FUN_004948c7 @ 004948c7 ==== 
 * signature: undefined1 __stdcall FUN_004948c7(undefined4 * param_1)
 * body: 004948c7-00494956
 */

undefined1 FUN_004948c7(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  short local_2;
  
  uVar4 = 1;
  cVar1 = FUN_004f407c();
  if (cVar1 != '\0') {
    if (*(short *)((int)param_1 + 2) == 0) {
      FUN_004947e2();
    }
    else {
      if (DAT_0053191a == '\0') {
        FUN_004b77c8(&DAT_00531916);
        DAT_00531916 = FUN_004b782e();
      }
      uVar2 = FUN_0041f7c6(*param_1,&local_2);
      if ((char)uVar2 == '\0') {
        uVar4 = 0;
      }
      else {
        piVar3 = (int *)FUN_00494844(*param_1);
        if (piVar3 == (int *)0x0) {
          uVar4 = 0;
          FUN_004947e2();
        }
        else {
          FUN_0049444c(piVar3);
          if (DAT_00531802 != '\0') {
            FUN_00435607();
          }
        }
        FUN_0041f71c(*param_1,local_2);
      }
    }
  }
  return uVar4;
}


