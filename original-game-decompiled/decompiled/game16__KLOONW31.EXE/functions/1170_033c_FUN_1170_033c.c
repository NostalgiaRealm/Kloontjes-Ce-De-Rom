
/* ==== FUN_1170_033c @ 1170:033c ==== 
 * signature: undefined2 __stdcall16far FUN_1170_033c(char * param_1, undefined4 param_2)
 * body: 1170:033c-1170:03fa;1170:03fc-1170:043c;1170:043e-1170:047e;1170:0480-1170:04c0;1170:04c2-1170:0502;1170:0504-1170:0544;1170:0546-1170:0560
 */

undefined2 __stdcall16far FUN_1170_033c(char *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  if (*(int *)(pcVar3 + 2) != 0) {
    bVar1 = false;
    if (*(int *)(pcVar3 + 4) != 0) {
      FUN_1170_0300((undefined2 *)CONCAT22(uVar4,pcVar3 + 4));
    }
    if (*(int *)(pcVar3 + 8) != 0) {
      FUN_1170_031e((undefined2 *)CONCAT22(uVar4,pcVar3 + 8));
    }
    if (*(int *)(pcVar3 + 0xc) != 0) {
      FUN_1170_0300((undefined2 *)CONCAT22(uVar4,pcVar3 + 0xc));
    }
    if (*(int *)(pcVar3 + 0x10) != 0) {
      FUN_1170_031e((undefined2 *)CONCAT22(uVar4,pcVar3 + 0x10));
    }
    if (*(int *)(pcVar3 + 0x14) != 0) {
      FUN_1170_0300((undefined2 *)CONCAT22(uVar4,pcVar3 + 0x14));
    }
    if (*(int *)(pcVar3 + 0x18) != 0) {
      FUN_1170_031e((undefined2 *)CONCAT22(uVar4,pcVar3 + 0x18));
    }
    if (*(int *)(pcVar3 + 4) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x1a],pcVar3[0x16],pcVar3[0x12],pcVar3[0xe],pcVar3[6],
                            pcVar3[6],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 4)[0] = '\0';
        (pcVar3 + 4)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(pcVar3 + 8) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x1a],pcVar3[0x16],pcVar3[0x12],pcVar3[0xe],pcVar3[10],
                            pcVar3[10],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 8)[0] = '\0';
        (pcVar3 + 8)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(pcVar3 + 0xc) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x1a],pcVar3[0x16],pcVar3[0xe],pcVar3[0xe],pcVar3[10],
                            pcVar3[6],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 0xc)[0] = '\0';
        (pcVar3 + 0xc)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(pcVar3 + 0x10) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x1a],pcVar3[0x16],pcVar3[0x12],pcVar3[0x12],pcVar3[10],
                            pcVar3[6],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 0x10)[0] = '\0';
        (pcVar3 + 0x10)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(pcVar3 + 0x14) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x16],pcVar3[0x16],pcVar3[0x12],pcVar3[0xe],pcVar3[10],
                            pcVar3[6],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 0x14)[0] = '\0';
        (pcVar3 + 0x14)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(pcVar3 + 0x18) != 0) {
      iVar2 = FUN_1170_0284(*param_1,pcVar3[0x1a],pcVar3[0x1a],pcVar3[0x12],pcVar3[0xe],pcVar3[10],
                            pcVar3[6],param_2);
      if (iVar2 == 0) {
        (pcVar3 + 0x18)[0] = '\0';
        (pcVar3 + 0x18)[1] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      (pcVar3 + 2)[0] = '\0';
      (pcVar3 + 2)[1] = '\0';
    }
  }
  return *(undefined2 *)(pcVar3 + 2);
}


