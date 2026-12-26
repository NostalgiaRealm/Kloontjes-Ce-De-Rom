
/* ==== FUN_1618_4630 @ 1618:4630 ==== 
 * signature: undefined2 __stdcall16far FUN_1618_4630(undefined4 param_1)
 * body: 1618:4630-1618:472f
 */

undefined2 __stdcall16far FUN_1618_4630(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint in_AX;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  uint local_12;
  uint local_10;
  uint local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  local_e = 0;
  while( true ) {
    if (7 < (int)local_e) {
      *(undefined2 *)((int)param_1 + 8) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined2 *)((int)param_1 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      *(undefined2 *)((int)param_1 + 0x20) = 0;
      *(undefined2 *)((int)param_1 + 0x22) = 0;
      *(undefined2 *)((int)param_1 + 0x2c) = 0;
      *(undefined2 *)((int)param_1 + 0x2e) = 0;
      uVar5 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 - 0x40;
      *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 0x40);
      return CONCAT11((char)(in_AX >> 8),1);
    }
    piVar4 = (int *)*(undefined4 *)0xbcb2;
    iVar3 = ((int *)piVar4)[1];
    puVar7 = (undefined2 *)(*piVar4 + *(int *)0xbcba + (8 - local_e) * -8);
    local_c = *puVar7;
    uStack_a = puVar7[1];
    uStack_8 = puVar7[2];
    uStack_6 = puVar7[3];
    uVar5 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_12),(long *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar5 == '\0') break;
    puVar6 = (uint *)((int)param_1 + ((int)local_e >> 1) * 0xc + (local_e & 1) * 4);
    *puVar6 = local_12;
    puVar6[1] = local_10;
    local_e = local_e + 1;
    in_AX = local_12;
  }
  return 0;
}


