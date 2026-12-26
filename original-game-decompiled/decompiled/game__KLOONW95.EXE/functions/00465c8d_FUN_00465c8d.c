
/* ==== FUN_00465c8d @ 00465c8d ==== 
 * signature: undefined __stdcall FUN_00465c8d(int * param_1)
 * body: 00465c8d-00465ce6
 */

void FUN_00465c8d(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    *(undefined4 *)(*param_1 + 0x30) = 0;
    *(undefined4 *)(*param_1 + 0x34) = 0;
    *(undefined4 *)(*param_1 + 0x38) = 0;
    *(undefined4 *)(*param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(*param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)(*param_1 + 0x44) = 0xffffffff;
    if (0 < *(int *)(*param_1 + 0x24)) {
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + *(int *)(*param_1 + 0x50) + *param_1) = 0xffffffff;
      } while (iVar2 < *(int *)(*param_1 + 0x24));
    }
    FUN_00465ce7(param_1);
  }
  return;
}


