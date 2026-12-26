
/* ==== thunk_FUN_10005f30 @ 100010eb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005f30(int param_1, int param_2)
 * body: 100010eb-100010ef
 * thunk to: FUN_10005f30
 */

undefined4 thunk_FUN_10005f30(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  cVar2 = '\0';
  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 4);
  if (0 < *(int *)(iVar5 + 0x4c)) {
    iVar7 = 0;
    do {
      puVar3 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar7);
      if (puVar3[1] == 1) {
        switch(*puVar3) {
        case 1:
          cVar2 = FUN_10006060(param_1,iVar6);
          break;
        case 2:
          cVar2 = FUN_10006660(param_1,iVar6);
          break;
        case 3:
          uVar4 = FUN_100066f0(param_1,iVar6,param_2);
          cVar2 = (char)uVar4;
          break;
        case 4:
          cVar2 = FUN_10006970();
          break;
        case 5:
          cVar2 = FUN_10006660(param_1,iVar6);
          if ((bool)cVar2) goto LAB_10005fef;
          if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar7) == 0) {
            thunk_FUN_10006af0(param_1,iVar6);
          }
          break;
        case 6:
          cVar2 = '\x01';
        }
        if (cVar2 == '\0') {
          *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar7) = 2;
          piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar7);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
          }
        }
      }
LAB_10005fef:
      iVar5 = *(int *)(param_1 + 4);
      iVar7 = iVar7 + 0x40;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar5 + 0x4c));
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),cVar2);
}


