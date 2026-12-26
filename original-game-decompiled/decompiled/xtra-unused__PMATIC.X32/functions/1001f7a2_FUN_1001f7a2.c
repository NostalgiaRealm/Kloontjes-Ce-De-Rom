
/* ==== FUN_1001f7a2 @ 1001f7a2 ==== 
 * signature: bool __stdcall FUN_1001f7a2(void)
 * body: 1001f7a2-1001f871
 */

bool FUN_1001f7a2(void)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  pvVar1 = FUN_1002885f();
  if ((*(int *)((int)pvVar1 + 0x14) != 0) &&
     (iVar2 = *(int *)((int)pvVar1 + 0x14) + -1, *(int *)((int)pvVar1 + 0x14) = iVar2,
     iVar5 = DAT_1002ae40, iVar2 == 0)) {
    if ((DAT_1002ae40 != 0) && (*(code **)(DAT_1002ae40 + 200) != (code *)0x0)) {
      (**(code **)(DAT_1002ae40 + 200))();
    }
    FUN_1002162b();
    FUN_10020c33();
    FUN_100201af();
    FUN_1001ca4b();
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      uVar3 = FUN_1001486f(*(int *)((int)pvVar1 + 0xc));
      if (*(uint *)(iVar5 + 0xc4) <= uVar3) goto LAB_1001f866;
    }
    if (*(int *)(iVar5 + 0xc4) != 0) {
      uVar3 = 0;
      if (*(int *)((int)pvVar1 + 0xc) != 0) {
        uVar3 = FUN_1001486f(*(int *)((int)pvVar1 + 0xc));
        FUN_100147e6(*(int *)((int)pvVar1 + 0xc));
      }
      uVar4 = FUN_1001469b(0);
      iVar5 = FUN_100146ab(*(uint *)(iVar5 + 0xc4));
      *(int *)((int)pvVar1 + 0xc) = iVar5;
      if ((iVar5 == 0) && (uVar3 != 0)) {
        uVar6 = FUN_100146ab(uVar3);
        *(undefined4 *)((int)pvVar1 + 0xc) = uVar6;
      }
      FUN_1001469b(uVar4);
    }
  }
LAB_1001f866:
  return (bool)('\x01' - (*(int *)((int)pvVar1 + 0x14) == 0));
}


