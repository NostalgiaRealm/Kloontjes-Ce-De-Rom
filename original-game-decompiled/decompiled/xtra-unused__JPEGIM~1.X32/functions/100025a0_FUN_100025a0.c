
/* ==== FUN_100025a0 @ 100025a0 ==== 
 * signature: int * __cdecl FUN_100025a0(int * param_1, undefined4 * param_2)
 * body: 100025a0-100026a3
 */

int * __cdecl FUN_100025a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int **ppiVar4;
  int *piStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_8 [8];
  
  puStack_10 = local_8;
  puStack_14 = &DAT_10013370;
  piStack_18 = (int *)&DAT_10013380;
  *param_2 = 0;
  piStack_1c = param_1;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  iVar1 = (**(code **)(*piStack_18 + 0x10))(piStack_18);
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 8))(0);
    return (int *)0x0;
  }
  ppiVar4 = &piStack_1c;
  iVar1 = (**(code **)(iRam00000000 + 0x60))();
  if ((iVar1 != 0) || (ppiVar4 == (int **)0x0)) {
    (**(code **)(iRam00001000 + 8))(0x1000);
    return (int *)0x0;
  }
  piVar3 = (int *)0x1000;
  iVar1 = (**(code **)(iRam00001000 + 0x24))();
  if (iVar1 != 0) {
    (**(code **)(iRam00000000 + 0x2c))(0);
    iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    if (iVar1 != 0) {
      (**(code **)(iRam00000000 + 8))(0);
      (**(code **)(iRam00000000 + 8))(0);
      return (int *)0x0;
    }
  }
  piVar3 = (int *)0x2;
  uVar2 = 1;
  iVar1 = (**(code **)(iRam00001000 + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    (**(code **)(iRam00001000 + 8))(0x1000);
    return (int *)0x0;
  }
  *param_2 = uVar2;
  return piVar3;
}


