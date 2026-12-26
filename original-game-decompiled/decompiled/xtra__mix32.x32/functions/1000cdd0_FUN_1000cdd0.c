
/* ==== FUN_1000cdd0 @ 1000cdd0 ==== 
 * signature: undefined4 __stdcall FUN_1000cdd0(int param_1)
 * body: 1000cdd0-1000ceae
 */

undefined4 FUN_1000cdd0(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  DWORD DVar6;
  undefined *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 8);
  piStack_28 = *(int **)(param_1 + 0x18);
  puStack_20 = local_4;
  puStack_18 = PTR_s__rt___SyLegCheckNext_1001c1d4;
  uStack_1c = 4;
  uStack_24 = 3;
  puStack_2c = (undefined *)0x1000cdf6;
  iVar4 = (**(code **)(*piStack_28 + 0x14))();
  if (iVar4 != 0) {
    puStack_18 = (undefined *)0x0;
  }
  puVar3 = puStack_18;
  puStack_2c = PTR_s__rt___SyLegBase_1001c1d8;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
                    (*(int **)(param_1 + 0x18),3,&puStack_18,4);
  if (iVar4 != 0) {
    puStack_2c = (undefined *)0x0;
  }
  puVar2 = puStack_2c;
  puVar5 = (undefined *)GetTickCount();
  if (puVar3 < puVar5) {
    for (; puVar2 != (undefined *)0x0; puVar2 = *(undefined **)(puVar2 + 0x18)) {
      if ((puVar2[0x137] == '\0') && (puVar2[0x135] == '\0')) {
        FUN_1000cb20(piVar1,*(int *)(puVar2 + 0x124),*(DWORD **)(puVar2 + 0x128),
                     *(int **)(puVar2 + 0x130),puVar2[0x136],puVar2 + 0x135);
      }
    }
    DVar6 = GetTickCount();
    puStack_2c = (undefined *)(DVar6 + 500);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
              (*(int **)(param_1 + 0x18),3,&puStack_2c,4,PTR_s__rt___SyLegCheckNext_1001c1d4);
  }
  return 0;
}


