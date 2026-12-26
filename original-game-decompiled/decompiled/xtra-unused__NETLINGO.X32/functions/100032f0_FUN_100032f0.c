
/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: int __stdcall FUN_100032f0(int param_1, int param_2)
 * body: 100032f0-10003459
 */

int FUN_100032f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  undefined4 local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  undefined4 local_124;
  int local_120;
  undefined1 local_11c [24];
  char local_104 [260];
  
  local_130 = 0;
  FUN_100034c0(param_1,local_104,0x104,&local_120);
  if (local_120 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    local_128 = **(undefined4 **)(param_2 + 0x18);
    local_124 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x48))();
    if (iVar2 == 0) {
      piVar3 = (int *)&stack0xfffffec8;
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)*puVar1)(puVar1);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,&stack0xfffffeb8);
        (*pcRamac401b80)(&DAT_100134d0);
        if (iVar2 == 0) {
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,&DAT_10015ce8,&local_130);
          if (iVar2 == 0) {
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar4 + 100))(piVar4,local_11c,&local_124);
            if (iVar2 != 0) goto LAB_1000341b;
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar4 + 100))(piVar4,unaff_ESI,auStack_12c);
          }
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,local_130,2,auStack_12c,0);
          }
        }
      }
LAB_1000341b:
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar4 + 0x4c))(piVar4,&stack0xfffffec0);
      return iVar2;
    }
  }
  return iVar2;
}


