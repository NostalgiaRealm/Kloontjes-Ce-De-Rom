
/* ==== FUN_11b8_2706 @ 11b8:2706 ==== 
 * signature: undefined __cdecl16far FUN_11b8_2706(void)
 * body: 11b8:2706-11b8:27b6;11b8:27b8-11b8:27cb
 */

void __cdecl16far FUN_11b8_2706(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long in_stack_0000ffe0;
  long in_stack_0000ffe4;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(char *)((int)DAT_1628_2592 + 0x7eb) == '\0') {
    *(undefined1 *)((int)DAT_1628_2592 + 0x7eb) = 1;
    *(undefined1 *)((int)DAT_1628_2592 + 0x7ec) = 1;
    if (DAT_1628_285a == '\0') {
      unaff_CS = 0x1038;
      FUN_1038_0000(0xd);
    }
    *(undefined1 *)((int)DAT_1628_2592 + 0x7eb) = 0;
    uVar7 = DAT_1628_1fba;
    local_6 = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
    iVar10 = (int)*(undefined4 *)0x4660;
    uVar9 = 0;
    puVar8 = (undefined2 *)CONCAT22(unaff_CS,(undefined2 *)&DAT_1628_275a);
    FUN_11b8_27cc(0,iVar10,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
    if (DAT_1628_285a == '\0') {
      uVar11 = 0x2d;
      iVar3 = *local_6;
      uVar7 = *(undefined2 *)0x4662;
      puVar4 = (undefined4 *)(iVar3 + 0x54ba);
      puVar6 = (undefined4 *)&stack0xffe0;
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1018_06fa(CONCAT22(uVar7,iVar3),&DAT_1620_7958,in_stack_0000ffe0,in_stack_0000ffe4,
                    (long)puVar8,CONCAT22(iVar10,uVar9),uVar11);
    }
    FUN_15d0_d49e((int)*(undefined4 *)local_6,(int)((ulong)*(undefined4 *)local_6 >> 0x10));
    if (DAT_1628_285a == '\0') {
      FUN_15f8_f424(0xffff0000);
    }
    else {
      FUN_15d0_94e8();
    }
  }
  FUN_1198_16c4();
  return;
}


