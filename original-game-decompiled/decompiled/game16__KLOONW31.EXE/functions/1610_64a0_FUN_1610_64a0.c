
/* ==== FUN_1610_64a0 @ 1610:64a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_64a0(long * param_1, long * param_2, long * param_3, undefined2 param_4)
 * body: 1610:64a0-1610:654a;1610:654c-1610:65c8;1610:65ca-1610:65d5
 */

undefined2 __stdcall16far
FUN_1610_64a0(long *param_1,long *param_2,long *param_3,undefined2 param_4)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  long *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  lVar3 = *DAT_1628_2872;
  if (((lVar3 != 0) && (*(char *)((int)lVar3 + 0x3f) != '\0')) ||
     (FUN_1610_61a8(param_1), *param_1 == 0)) {
    local_a = (long *)param_2;
    if ((((*(byte *)(param_3 + 2) & 0x80) == 0) || ((*(byte *)(param_3 + 2) & 0xc0) == 0x80)) ||
       ((*(byte *)(param_3 + 2) & 0xe0) == 0xc0)) {
      local_6 = (long *)CONCAT22(param_4,param_3);
      uStack_8 = (undefined2)((ulong)param_2 >> 0x10);
      if ((((*(byte *)(local_a + 2) & 0x80) != 0) && ((*(byte *)(local_a + 2) & 0xc0) != 0x80)) &&
         ((*(byte *)(local_a + 2) & 0xe0) != 0xc0)) {
        *(undefined2 *)param_1 = 4;
        *(undefined2 *)((int)(long *)param_1 + 2) = 0;
        return 0;
      }
      *param_1 = 0;
      if ((((*param_2 == *local_6) && ((int)local_a[1] == (int)param_3[1])) &&
          (*(int *)((int)local_a + 6) == *(int *)((int)param_3 + 6))) &&
         (((char)local_a[2] == (char)param_3[2] &&
          (*(char *)((int)local_a + 9) == *(char *)((int)param_3 + 9))))) {
        piVar6 = (int *)((int)local_a + 10);
        piVar5 = (int *)((int)param_3 + 10);
        iVar4 = 3;
        bVar7 = true;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          piVar2 = piVar6;
          piVar6 = piVar6 + 1;
          piVar1 = piVar5;
          piVar5 = piVar5 + 1;
          bVar7 = *piVar1 == *piVar2;
        } while (bVar7);
        bVar8 = false;
        if (bVar7) {
          bVar8 = iVar4 == 0;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            piVar2 = piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar1 = piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            bVar8 = (char)*piVar1 == (char)*piVar2;
          } while (bVar8);
        }
        if (bVar8) {
          return 1;
        }
      }
    }
    else {
      *param_1 = 4;
    }
  }
  return 0;
}


