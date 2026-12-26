
/* ==== FUN_1600_18b6 @ 1600:18b6 ==== 
 * signature: int __stdcall16far FUN_1600_18b6(undefined4 param_1)
 * body: 1600:18b6-1600:1934;1600:1936-1600:1963
 */

int __stdcall16far FUN_1600_18b6(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  undefined4 auStack_5c [3];
  undefined2 uStack_50;
  undefined2 *puStack_4e;
  undefined4 local_3c [9];
  undefined4 local_18 [4];
  int local_8;
  uint local_6;
  int local_4;
  
  local_8 = 0;
  FUN_1600_1266(-4);
  local_4 = *(int *)((int)param_1 + 6);
  while( true ) {
    uStack_50 = 0x18fe;
    puStack_4e = unaff_CS;
    FUN_12d8_1a52(local_4 + 5,*(int *)((int)param_1 + 4) + 5,local_18,unaff_SS);
    puVar5 = auStack_5c;
    puVar4 = local_18;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    unaff_CS = (undefined2 *)&DAT_1628_1110;
    local_6 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,local_3c));
    if (local_6 == 0) break;
    if ((*(char *)(local_6 * 0x18 + (int)DAT_1620_4660 + 0xfa8) != '\0') ||
       (local_4 = local_4 + -1, local_4 < *(int *)((int)param_1 + 4))) {
      return local_6 - 5;
    }
  }
  return local_8;
}


