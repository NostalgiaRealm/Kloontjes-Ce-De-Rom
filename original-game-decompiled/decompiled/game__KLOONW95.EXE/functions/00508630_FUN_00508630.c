
/* ==== FUN_00508630 @ 00508630 ==== 
 * signature: int * __stdcall FUN_00508630(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00508630-00508869
 */

int * FUN_00508630(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  int *piStack_24;
  int *piStack_20;
  int *local_1c;
  int *piStack_18;
  int *piStack_14;
  char acStack_10 [16];
  
  FUN_00507c90(param_1);
  piVar1 = FUN_0050ba50(*(int **)(param_1 + 4));
  if (piVar1 == (int *)0x0) {
    local_1c = (int *)0x80040002;
  }
  else {
    local_1c = (int *)(**(code **)(*piVar1 + 0xc))(piVar1,0);
    if (local_1c == (int *)0x0) {
      local_1c = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,acStack_10,0x10);
      if (local_1c == (int *)0x0) {
        iVar3 = 0x10;
        bVar6 = true;
        pcVar4 = acStack_10;
        pcVar5 = s_MoaCacheWin32_32_0052b64c;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (bVar6) {
          local_1c = (int *)FUN_00509a20(param_3,piVar1);
          if (local_1c == (int *)0x0) {
            while( true ) {
              local_1c = (int *)FUN_0050b300(&piStack_14,param_3,piVar1);
              if (local_1c != (int *)0x0) break;
              piVar2 = *(int **)(param_1 + 0x14);
              if (piStack_14 == (int *)0x0) {
                (**(code **)(*piVar2 + 0x14))(piVar2);
                FUN_00507840();
                local_1c = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
                break;
              }
              (**(code **)(*piVar2 + 0x10))(piVar2,piStack_14);
              (**(code **)(*local_1c + 8))(local_1c);
              while( true ) {
                local_1c = (int *)FUN_0050b300(&piStack_18,param_3,piVar1);
                if (local_1c != (int *)0x0) goto LAB_00508841;
                if (piStack_18 == (int *)0x0) break;
                piVar2 = FUN_00506b10(param_1,piStack_14);
                (**(code **)(*piVar2 + 0x10))(piVar2,piStack_18);
                (**(code **)(*piStack_20 + 8))(piStack_20);
                while( true ) {
                  local_1c = (int *)FUN_0050b300(&piStack_24,param_3,piVar1);
                  if (local_1c != (int *)0x0) goto LAB_00508841;
                  if (piStack_24 == (int *)0x0) break;
                  piVar2 = FUN_00506f00(param_1,piStack_18);
                  (**(code **)(*piVar2 + 0x10))(piVar2,piStack_24);
                  piVar2 = unaff_ESI;
                  while( true ) {
                    (**(code **)(*piVar2 + 8))(piVar2);
                    local_1c = (int *)FUN_0050b300(&piStack_20,param_3,piVar1);
                    if (local_1c != (int *)0x0) goto LAB_00508841;
                    if (piStack_20 == (int *)0x0) break;
                    piVar2 = FUN_00507270(param_1,piStack_24);
                    (**(code **)(*piVar2 + 0x10))(piVar2,piStack_20);
                    piVar2 = unaff_EBX;
                  }
                  piVar2 = FUN_00507270(param_1,piStack_24);
                  (**(code **)(*piVar2 + 0x14))(piVar2);
                }
                piVar2 = FUN_00506f00(param_1,piStack_18);
                (**(code **)(*piVar2 + 0x14))(piVar2);
              }
              piVar2 = FUN_00506b10(param_1,piStack_14);
              (**(code **)(*piVar2 + 0x14))(piVar2);
            }
          }
        }
        else {
          local_1c = (int *)0x80040053;
        }
      }
    }
  }
LAB_00508841:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (local_1c != (int *)0x0) {
    FUN_00507c90(param_1);
  }
  return local_1c;
}


