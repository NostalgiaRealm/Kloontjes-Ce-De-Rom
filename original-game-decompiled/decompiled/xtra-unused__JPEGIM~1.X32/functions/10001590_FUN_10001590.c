
/* ==== FUN_10001590 @ 10001590 ==== 
 * signature: int __stdcall FUN_10001590(int param_1)
 * body: 10001590-100016a6
 */

int FUN_10001590(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iStack_2c;
  undefined **ppuStack_28;
  int *piStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  int *piStack_18;
  int local_8 [2];
  
  piStack_18 = local_8;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_1c = &DAT_100132f0;
  puStack_20 = &DAT_10013250;
  ppuStack_28 = (undefined **)0x100015b3;
  iVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (iVar1 == 0) {
    ppuStack_28 = &puStack_1c;
    iStack_2c = local_8[0];
    iVar1 = (**(code **)(*piStack_18 + 0x28))();
    if (iVar1 != 0) {
      (**(code **)(*piStack_24 + 8))();
      return iVar1;
    }
    ppuVar4 = ppuStack_28;
    iVar1 = (**(code **)(*ppuStack_28 + 0xc))(ppuStack_28,0);
    if (iVar1 != 0) {
      (**(code **)(iRam00000002 + 8))(2);
      (**(code **)(iRam00000002 + 8))(2);
      return iVar1;
    }
    piVar2 = (int *)&stack0xffffffca;
    piVar3 = (int *)0x2;
    iVar1 = (**(code **)(iRam00000002 + 0x14))(2,piVar2,2,&iStack_2c);
    if (ppuVar4 != (undefined **)0x2) {
      iVar1 = -0x7ffbffff;
    }
    if (iVar1 != 0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      (**(code **)(*piVar2 + 8))(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
      return iVar1;
    }
    if (((char)((uint)piVar2 >> 0x10) != -1) || (iVar1 = 0, (char)((uint)piVar2 >> 0x18) != -0x28))
    {
      iVar1 = 1;
    }
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}


