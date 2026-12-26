
/* ==== FUN_10015f59 @ 10015f59 ==== 
 * signature: bool __stdcall FUN_10015f59(void)
 * body: 10015f59-10016028
 */

bool FUN_10015f59(void)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  pvVar1 = FUN_1001ead4();
  if ((*(int *)((int)pvVar1 + 0x14) != 0) &&
     (iVar2 = *(int *)((int)pvVar1 + 0x14) + -1, *(int *)((int)pvVar1 + 0x14) = iVar2,
     iVar5 = DAT_10021e40, iVar2 == 0)) {
    if ((DAT_10021e40 != 0) && (*(code **)(DAT_10021e40 + 200) != (code *)0x0)) {
      (**(code **)(DAT_10021e40 + 200))();
    }
    FUN_10017a6a();
    FUN_100171d1();
    FUN_10016c9b();
    FUN_10013a7b();
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      uVar3 = FUN_1000c335(*(int *)((int)pvVar1 + 0xc));
      if (*(uint *)(iVar5 + 0xc4) <= uVar3) goto LAB_1001601d;
    }
    if (*(int *)(iVar5 + 0xc4) != 0) {
      uVar3 = 0;
      if (*(int *)((int)pvVar1 + 0xc) != 0) {
        uVar3 = FUN_1000c335(*(int *)((int)pvVar1 + 0xc));
        FUN_1000c2ac(*(int *)((int)pvVar1 + 0xc));
      }
      uVar4 = FUN_1000c161(0);
      iVar5 = FUN_1000c171(*(uint *)(iVar5 + 0xc4));
      *(int *)((int)pvVar1 + 0xc) = iVar5;
      if ((iVar5 == 0) && (uVar3 != 0)) {
        uVar6 = FUN_1000c171(uVar3);
        *(undefined4 *)((int)pvVar1 + 0xc) = uVar6;
      }
      FUN_1000c161(uVar4);
    }
  }
LAB_1001601d:
  return (bool)('\x01' - (*(int *)((int)pvVar1 + 0x14) == 0));
}


