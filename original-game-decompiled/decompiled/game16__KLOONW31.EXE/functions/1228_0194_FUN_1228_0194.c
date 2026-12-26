
/* ==== FUN_1228_0194 @ 1228:0194 ==== 
 * signature: undefined __stdcall16far FUN_1228_0194(void)
 * body: 1228:0194-1228:01d0;1228:01d2-1228:02ef
 */

void __stdcall16far FUN_1228_0194(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uStack0004;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2592 >> 0x10);
  iVar6 = (int)*(undefined4 *)&DAT_1628_2592;
  if ((*(char *)(iVar6 + 0x7ed) == '\0') && (*(char *)(iVar6 + 0x7ee) == '\0')) {
    uStack0004 = 0;
    local_6 = DAT_1620_4660;
    if (DAT_1620_4644 != 0) {
      FUN_1108_0182();
    }
    FUN_1070_0322(*(undefined4 *)0x4660,&DAT_1620_7958,0x10);
    FUN_15d8_b4b8((long *)(long)*(int *)((int)*(undefined4 *)&DAT_1628_2592 + 0x804),7);
    FUN_1018_125a();
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    iVar6 = (int)local_6;
    if (*(char *)(iVar6 + 0x5f2b) == '\0') {
      if ((*(byte *)(iVar6 + 0x5f21) & 1) == 0) {
        if ((*(byte *)(iVar6 + 0x5f20) & 2) == 0) {
          puVar8 = (undefined4 *)(iVar6 + 0x1f38);
          puVar7 = (undefined4 *)(iVar6 + 0xfa8);
          for (iVar5 = 0x3e4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar1;
          }
        }
        puVar7 = (undefined4 *)(iVar6 + 0xfa8);
        puVar8 = (undefined4 *)(iVar6 + 0x18);
        for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar2 = *puVar1;
        }
      }
      *(byte *)(iVar6 + 0x5f20) = *(byte *)(iVar6 + 0x5f20) & 0xfc;
    }
    FUN_15f8_b32c();
    local_12 = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1628_1dcc,(undefined4 *)0x7864);
    bVar4 = FUN_1220_04fa((int)*(undefined4 *)0x7864,(int)((ulong)*(undefined4 *)0x7864 >> 0x10));
    if ((int)CONCAT31(extraout_var,bVar4) != 0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
      FUN_1608_6fbe((int)*local_12,(uint *)((ulong)*local_12 >> 0x10));
      piVar3 = (int *)*(undefined4 *)((int)*local_12 + 0x7a);
      local_e = *(undefined4 *)(*piVar3 + 2);
      local_a = *(undefined4 *)(*piVar3 + 6);
      FUN_1028_0b62((int *)&local_e,unaff_SS);
      FUN_1028_0b62((int *)&local_a,unaff_SS);
      FUN_1258_0000((undefined4 *)CONCAT22(unaff_SS,&local_e));
      FUN_1278_1706((undefined4 *)CONCAT22(unaff_SS,&local_e));
      FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
    }
    return;
  }
  return;
}


