
/* ==== FUN_1618_ac82 @ 1618:ac82 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_ac82(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:ac82-1618:ad1c
 */

undefined2 __cdecl16far FUN_1618_ac82(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  undefined2 *puVar3;
  uint *unaff_CS;
  undefined2 unaff_SS;
  bool bVar4;
  long lVar5;
  undefined2 local_c [3];
  int local_6;
  int local_4;
  
  if (*(int *)(param_1 + 0x22) == 0 && *(int *)(param_1 + 0x20) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_R6008___not_enough_space_for_arg_1628_2158 + 0x24),
                           0x1590);
    *(undefined2 *)(param_1 + 0x20) = pbVar2;
    *(undefined2 *)(param_1 + 0x22) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  lVar5 = (*(code *)*puVar1)(unaff_CS,param_3,2,0,local_c);
  if (lVar5 != 0) {
    puVar3 = local_c;
    local_6 = 4;
    local_4 = 0;
    while( true ) {
      bVar4 = local_6 == 0;
      if (local_4 == 0 && local_6 == 0) break;
      local_6 = local_6 + -1;
      local_4 = local_4 - (uint)bVar4;
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined2 *)((int)puVar3 + 1);
    }
  }
  return local_c[0];
}


