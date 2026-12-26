
/* ==== FUN_12b8_0e0c @ 12b8:0e0c ==== 
 * signature: undefined __cdecl16far FUN_12b8_0e0c(void)
 * body: 12b8:0e0c-12b8:0e44;12b8:0e46-12b8:0ecf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12b8_0e0c(void)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  int local_4;
  
  if (_DAT_1628_0f0e == (int *)0x0) {
    _DAT_1628_0f0e = FUN_1138_03fc(0x5b0);
    if ((int)((ulong)_DAT_1628_0f0e >> 0x10) == 0 && (int *)_DAT_1628_0f0e == (int *)0x0) {
      FUN_1370_0a4e();
      return;
    }
    local_4 = 1;
    iVar5 = 8;
    lVar6 = (longdouble)DAT_1628_1e70;
    do {
      lVar7 = (longdouble)local_4 * lVar6;
      lVar8 = lVar7;
      FUN_1008_0f3a();
      *(double *)((int)(int *)_DAT_1628_0f0e + iVar5) = (double)lVar7;
      FUN_1008_0f34();
      *(double *)((int)(int *)_DAT_1628_0f0e + iVar5 + 0x2d8) = (double)lVar8;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 8;
    } while (iVar5 < 0x2d0);
    piVar3 = DAT_1628_0f0e;
    uVar4 = DAT_1628_0f10;
    piVar1 = DAT_1628_0f0e + 2;
    *(undefined4 *)_DAT_1628_0f0e = DAT_1628_1e78;
    *(undefined4 *)piVar1 = DAT_1628_1e7c;
    *(undefined4 *)(piVar3 + 0x16c) = DAT_1628_1e80;
    *(undefined4 *)(piVar3 + 0x16e) = DAT_1628_1e84;
    *(undefined4 *)(piVar3 + 0x168) = DAT_1628_1e80;
    *(undefined4 *)(piVar3 + 0x16a) = DAT_1628_1e84;
    *(undefined4 *)(piVar3 + 0x2d4) = DAT_1628_1e78;
    *(undefined4 *)(piVar3 + 0x2d6) = DAT_1628_1e7c;
  }
  return;
}


