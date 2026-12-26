
/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: int __stdcall FUN_10005590(int param_1, int param_2)
 * body: 10005590-100057bd
 */

int FUN_10005590(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar5;
  char cStack_135;
  int *piStack_128;
  char *local_124;
  undefined4 local_120;
  undefined4 local_11c [2];
  undefined4 local_114 [2];
  undefined4 local_10c;
  undefined4 local_108;
  char *pcStack_4;
  
  local_120 = 0;
  local_11c[0] = 0;
  local_114[0] = 0;
  piStack_128 = (int *)(uint)(uint3)piStack_128;
  local_124 = (char *)0x0;
  if (1 < *(int *)(param_2 + 0x14)) {
    local_10c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_108 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar4 = (**(code **)(*piVar1 + 0x48))(piVar1);
    if (iVar4 != 0) {
      local_114[0] = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135b0);
  if (iVar4 == 0) {
    cVar3 = FUN_10004eb0(pcStack_4);
    bVar5 = CONCAT31(extraout_var,cVar3) != 1;
    iVar4 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,pcStack_4,(-(uint)bVar5 & 0xfffffffb) + 4,1,0)
    ;
    if (iVar4 == 0) {
      if (bVar5) {
        iVar4 = (**(code **)(*unaff_EDI + 0x4c))(unaff_EDI,local_114,0x104);
        if (iVar4 != 0) goto LAB_10005743;
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar4 = (**(code **)*puVar2)(puVar2,&DAT_100134d0,&piStack_128);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piStack_128 + 0x18))(piStack_128,&local_120);
          if (iVar4 == 0) {
            piVar1 = (int *)(*(int *)(param_1 + 4) + 0x38);
            if (*piVar1 == 0) {
              puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
              iVar4 = (**(code **)*puVar2)(puVar2,&DAT_10013770,piVar1);
            }
            if (iVar4 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
              iVar4 = (**(code **)(*piVar1 + 0x10))(piVar1,piStack_128,local_11c,0,&stack0xfffffec3)
              ;
            }
            else {
              *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
            }
            (**(code **)(*piStack_128 + 8))(piStack_128);
          }
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
          if (iVar4 != 0) goto LAB_10005743;
          cStack_135 = (char)((uint)&local_124 >> 0x18);
          if (cStack_135 == '\0') {
            iVar4 = -0x80;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = thunk_FUN_10004830(param_1,unaff_EDI,(int *)&stack0xfffffed0);
      }
    }
  }
LAB_10005743:
  iVar4 = thunk_FUN_10005040(param_1,0,1,unaff_ESI,unaff_EBX,iVar4,(char *)0x0,local_124);
  if (local_124 != (char *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x4c))(piVar1,local_11c);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (iVar4 != 0) {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
  }
  return iVar4;
}


