
/* ==== FUN_0046c037 @ 0046c037 ==== 
 * signature: undefined4 __stdcall FUN_0046c037(int * param_1, int * param_2)
 * body: 0046c037-0046c0e9
 */

undefined4 FUN_0046c037(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  
  puVar7 = (uint *)0x0;
  uVar8 = 0;
  puVar5 = FUN_004a7cfb(0x2a00);
  if (puVar5 != (ushort *)0x0) {
    puVar7 = FUN_004a7c33(0x10000);
    if (puVar7 != (uint *)0x0) {
      uVar9 = *puVar7;
      iVar2 = *param_2;
      iVar3 = *param_1;
      sVar4 = *(short *)(iVar3 + 6) + 1;
      FUN_0046bc22(uVar9,(undefined1 *)puVar5,iVar3,sVar4);
      do {
        uVar8 = FUN_0046bbe8(uVar9,(char *)puVar5,sVar4);
      } while (0 < (short)uVar8);
      sVar4 = -0x8000;
      puVar6 = (undefined1 *)(iVar2 + 6);
      do {
        puVar1 = (undefined1 *)(uVar9 + 1);
        uVar9 = uVar9 + 2;
        *puVar6 = *puVar1;
        puVar6 = puVar6 + 1;
        sVar4 = sVar4 + -1;
      } while (sVar4 != 0);
      uVar8 = 1;
      *(undefined1 *)(iVar2 + 6) = *(undefined1 *)(iVar3 + 6);
      *(undefined1 *)(iVar2 + 0x8005) = 0;
    }
  }
  if (puVar5 != (ushort *)0x0) {
    FUN_004a7e1b((uint)puVar5);
  }
  if (puVar7 != (uint *)0x0) {
    FUN_004a7e3a(puVar7);
  }
  return uVar8;
}


