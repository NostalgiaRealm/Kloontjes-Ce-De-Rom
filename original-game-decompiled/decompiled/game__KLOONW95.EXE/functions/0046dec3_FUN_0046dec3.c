
/* ==== FUN_0046dec3 @ 0046dec3 ==== 
 * signature: undefined __stdcall FUN_0046dec3(void)
 * body: 0046dec3-0046e036
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046dec3(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_005348e8 == 0) {
    uVar2 = FUN_004fbcef((int *)DAT_00534948);
    _DAT_0053491a = *(undefined4 *)(*DAT_005348f0 + 8);
    _DAT_00534916 = uVar2;
    FUN_005038de(DAT_00534948);
    FUN_00470faf(DAT_005348f0,(undefined1 *)(*DAT_00534948 + 0x12),uVar2);
    FUN_00503904(DAT_00534948);
    _DAT_00534920 = *(undefined4 *)(*DAT_005348f0 + 8);
    FUN_00470fef(DAT_005348f0,DAT_0053493c,DAT_0053491e);
    _DAT_00534926 = *(undefined4 *)(*DAT_005348f0 + 8);
    FUN_00470fef(DAT_005348f0,DAT_00534940,DAT_00534924);
    _DAT_0053492c = *(undefined4 *)(*DAT_005348f0 + 8);
    FUN_00470fef(DAT_005348f0,DAT_00534944,DAT_0053492a);
    uVar2 = FUN_004fbcef((int *)DAT_0053494c);
    _DAT_00534936 = (undefined2)uVar2;
    _DAT_00534938 = *(undefined4 *)(*DAT_005348f0 + 8);
    FUN_005038de(DAT_0053494c);
    FUN_00470faf(DAT_005348f0,(undefined1 *)(*DAT_0053494c + 0x12),uVar2);
    FUN_00503904(DAT_0053494c);
    FUN_004fba73(DAT_005348f8,(int)DAT_00534910);
    bVar1 = FUN_00470da3();
    if (bVar1) {
      puVar4 = &DAT_00534912;
      puVar5 = (undefined4 *)(DAT_00534910 * 0x2a + 0x14 + *DAT_005348f8);
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    }
  }
  return;
}


