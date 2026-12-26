
/* ==== FUN_10005e70 @ 10005e70 ==== 
 * signature: undefined __fastcall FUN_10005e70(int param_1)
 * body: 10005e70-10005f4d
 */

void __fastcall FUN_10005e70(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18c [396];
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x10))(1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x1c)) {
      do {
        piVar1 = *(int **)(param_1 + 0x2c);
        if ((iVar3 < 0) || (*piVar1 <= iVar3)) {
          FUN_10017b20(auStack_18c,(char *)0x0,(char *)0x0,0,0x800407d8);
          __CxxThrowException_8(auStack_18c,&DAT_10021fd0);
        }
        else {
          iVar2 = (**(code **)(**(int **)(piVar1[3] + 4) + 0x20))
                            (*(int **)(piVar1[3] + 4),piVar1[2]);
          piVar1[4] = *(int *)(iVar2 + iVar3 * 4);
          (**(code **)(**(int **)(piVar1[3] + 4) + 0x24))(*(int **)(piVar1[3] + 4),piVar1[2]);
        }
        if (piVar1[4] != 0) {
          FUN_10013d60(piVar1[4]);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x1c));
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 8) != 0) {
        piVar1 = *(int **)(*(int *)(iVar3 + 0xc) + 4);
        (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(iVar3 + 8));
        *(undefined4 *)(iVar3 + 8) = 0;
      }
      if (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 0xc))(1);
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      FUN_10013d60(iVar3);
    }
  }
  return;
}


