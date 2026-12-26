
/* ==== FUN_1618_b958 @ 1618:b958 ==== 
 * signature: undefined __cdecl16far FUN_1618_b958(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:b958-1618:b9e8;1618:b9ea-1618:ba00
 */

void __cdecl16far FUN_1618_b958(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint *unaff_CS;
  uint *unaff_SS;
  uint *puVar8;
  bool bVar9;
  long lVar10;
  undefined2 local_18 [8];
  undefined1 local_7;
  int local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x52) == 0 && *(int *)(param_1 + 0x50) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar4 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_M6103__MATH___floating_point_err_1628_221d + 0x27),
                           0x1590);
    *(undefined2 *)(param_1 + 0x50) = pbVar4;
    *(undefined2 *)(param_1 + 0x52) = in_DX;
  }
  puVar2 = (undefined2 *)((int)*param_3 + 0x14);
  lVar10 = (*(code *)*puVar2)(unaff_CS,param_3,7,0,local_18);
  puVar8 = (uint *)&UINT_1628_1628;
  if (lVar10 != 0) {
    puVar6 = local_18;
    local_6 = 0x10;
    local_4 = 0;
    local_7 = 0;
    while( true ) {
      iVar3 = local_4;
      iVar5 = local_6;
      bVar9 = local_6 == 0;
      local_6 = local_6 + -1;
      local_4 = local_4 - (uint)bVar9;
      puVar8 = unaff_SS;
      if (iVar3 == 0 && iVar5 == 0) break;
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
    }
  }
  puVar7 = (undefined2 *)&DAT_1628_2bd8;
  puVar6 = local_18;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = *puVar2;
  }
  return;
}


