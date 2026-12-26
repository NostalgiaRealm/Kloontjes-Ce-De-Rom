
/* ==== FUN_10004da0 @ 10004da0 ==== 
 * signature: int * __cdecl FUN_10004da0(int * param_1)
 * body: 10004da0-10004e6b
 */

int * __cdecl FUN_10004da0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 local_8 [2];
  
  puStack_c = (undefined1 *)local_8;
  puStack_10 = &DAT_1000a2e0;
  puStack_14 = &DAT_1000a2f0;
  piStack_18 = param_1;
  uStack_1c = 0x10004dbc;
  iVar1 = (**(code **)(*param_1 + 0xc))();
  piVar2 = piStack_18;
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  uStack_1c = 0;
  uStack_20 = local_8[0];
  iVar1 = (**(code **)(*piStack_18 + 0x18))();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return (int *)0x0;
  }
  iVar5 = 0x1000;
  iVar1 = (**(code **)(*piVar2 + 0x60))(piVar2,0x1000,&uStack_20);
  if ((iVar1 == 0) && (iVar5 != 0)) {
    piVar3 = piVar2;
    iVar1 = (**(code **)(*piVar2 + 0x24))();
    piVar4 = piVar2;
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x2c))();
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (iVar1 != 0) {
        (**(code **)(*piVar3 + 8))();
        (**(code **)(*piVar3 + 8))(piVar3);
        return (int *)0x0;
      }
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    return piVar4;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return (int *)0x0;
}


