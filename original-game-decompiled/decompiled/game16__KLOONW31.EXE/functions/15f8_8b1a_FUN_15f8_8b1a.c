
/* ==== FUN_15f8_8b1a @ 15f8:8b1a ==== 
 * signature: undefined __cdecl16far FUN_15f8_8b1a(void)
 * body: 15f8:8b1a-15f8:8bf1
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_15f8_8b1a(void)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar8 = DAT_1628_1dc2;
  if (*(long *)0xbd9a < 1) {
    iVar4 = FUN_15f8_8b02();
    if ((char)iVar4 != '\0') {
      FUN_11d8_09e0(-1);
      *(undefined4 *)0xbd8e = 1;
      return;
    }
    DAT_1620_bd84 = DAT_1620_bd84 + -1;
    if (DAT_1620_bd84 < 0) {
      DAT_1620_bd84 = DAT_1620_bd80 + -1;
    }
    piVar3 = (int *)*(undefined4 *)0xbd86;
    iVar4 = ((int *)piVar3)[1];
    plVar5 = (long *)(*piVar3 + *(int *)0xbd84 * 0xc + 0x14);
    plVar7 = &local_e;
    for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
      plVar2 = plVar7;
      plVar7 = plVar7 + 1;
      plVar1 = plVar5;
      plVar5 = plVar5 + 1;
      *plVar2 = *plVar1;
    }
    FUN_1058_0774((long *)*(undefined4 *)0xbd8a);
    uVar8 = DAT_1628_1dc2;
    *(undefined4 *)0xbd8a = local_a;
    *(undefined4 *)0xbd8e = local_6;
    if (-1 < local_e) {
      FUN_11d8_09e0(local_e);
      return;
    }
  }
  *(undefined2 *)0xbd3e = 9;
  FUN_1060_09cc((undefined4 *)0x0);
  FUN_1058_0a40();
  return;
}


