
/* ==== FUN_1618_b408 @ 1618:b408 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_b408(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:b408-1618:b49f
 */

undefined2 __cdecl16far FUN_1618_b408(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  undefined1 *puVar3;
  uint *unaff_CS;
  undefined2 unaff_SS;
  bool bVar4;
  long lVar5;
  undefined1 local_7;
  int local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x3e) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_M6101__MATH___floating_point_err_1628_21ba + 0x26),
                           0x1590);
    *(undefined2 *)(param_1 + 0x3c) = pbVar2;
    *(undefined2 *)(param_1 + 0x3e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  lVar5 = (*(code *)*puVar1)(unaff_CS,param_3,6,0,&local_7);
  local_6 = (int)lVar5;
  if (lVar5 != 0) {
    puVar3 = &local_7;
    local_6 = 1;
    local_4 = 0;
    while( true ) {
      bVar4 = local_6 == 0;
      if (local_4 == 0 && local_6 == 0) break;
      local_6 = local_6 + -1;
      local_4 = local_4 - (uint)bVar4;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return CONCAT11((char)((uint)local_6 >> 8),local_7);
}


