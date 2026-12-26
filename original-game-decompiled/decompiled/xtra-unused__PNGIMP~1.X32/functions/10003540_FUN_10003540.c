
/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: int __stdcall FUN_10003540(undefined4 param_1, int * param_2)
 * body: 10003540-100035eb
 */

int FUN_10003540(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_ESI;
  char cVar5;
  undefined4 uStack_18;
  undefined1 local_14 [16];
  int iStack_4;
  
  cVar5 = (char)((uint)unaff_ESI >> 0x18);
  uStack_18._3_1_ = 0;
  if (param_2 == (int *)0x0) {
    iVar3 = -0x7ffbed3d;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))(param_2,local_14);
    if (iVar3 == 0) {
      iVar3 = 0;
      if (0 < unaff_EBX) {
        pcVar1 = *(code **)(*param_2 + 0x10);
        do {
          iVar4 = (*pcVar1)(param_2,iVar3,&uStack_18);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_10002100(&uStack_18,&DAT_1002d318);
          if (iVar4 != 0) {
            cVar5 = '\x01';
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < unaff_EBX);
      }
      if (cVar5 == '\0') {
        iVar3 = -0x7ffbed3d;
      }
      else {
        piVar2 = *(int **)(iStack_4 + 0xc);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(iStack_4 + 0xc) = 0;
        }
        *(int **)(iStack_4 + 0xc) = param_2;
        (**(code **)(*param_2 + 4))(param_2);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}


