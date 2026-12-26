
/* ==== FUN_15f0_de98 @ 15f0:de98 ==== 
 * signature: undefined __cdecl16far FUN_15f0_de98(void)
 * body: 15f0:de98-15f0:df08
 */

void __cdecl16far FUN_15f0_de98(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  
  iVar6 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbd9e + 0xc);
  if (-1 < iVar6 + -1) {
    iVar5 = 0;
    do {
      piVar2 = (int *)*(undefined4 *)0xbd9e;
      iVar4 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + iVar5;
      if ((*(int *)(iVar3 + 0x14) != -1) && (*(long *)(iVar3 + 0x18) == 3)) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x1c) >> 0x10);
        iVar4 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x1c);
        puVar1 = (undefined4 *)*(undefined2 *)(iVar4 + 0x1a);
        iVar4 = *(int *)(iVar4 + 0x1c);
        if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
          FUN_15f0_dcce(puVar1,iVar4);
        }
      }
      iVar5 = iVar5 + 0xc;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}


