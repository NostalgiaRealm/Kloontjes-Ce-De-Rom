
/* ==== FUN_00504bb0 @ 00504bb0 ==== 
 * signature: uint __cdecl FUN_00504bb0(int param_1)
 * body: 00504bb0-00504c58
 */

uint __cdecl FUN_00504bb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char cStack_5;
  int *piStack_4;
  
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_00506290((int *)(param_1 + 0x1c),*(int **)(param_1 + 0xc));
  uVar3 = FUN_005061f0(param_1 + 0x1c,*(int **)(param_1 + 0xc));
  if (uVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x28);
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x4c))(piVar2);
      iVar5 = (**(code **)(*piVar2 + 0x44))(piVar2);
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(piVar1,0,0);
      }
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,iVar5,&piStack_4), iVar5 == 0)) {
        uVar3 = FUN_00506210(*(undefined4 **)(param_1 + 0x1c),*(int **)(param_1 + 0xc),piStack_4,
                             piVar2,&cStack_5);
        if (uVar3 != 0) {
          return uVar3;
        }
        if (cStack_5 != '\0') {
          *(undefined1 *)(param_1 + 0x37) = 1;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


