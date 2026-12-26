
/* ==== FUN_1618_ac28 @ 1618:ac28 ==== 
 * signature: undefined __cdecl16far FUN_1618_ac28(undefined4 param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1618:ac28-1618:ac80
 */

void __cdecl16far
FUN_1618_ac28(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  uint *unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1e) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(iVar3 + 0xe),
                                    (undefined4 *)*(undefined2 *)(iVar3 + 0xc)),
                           (byte *)((char *)s_R6008___not_enough_space_for_arg_1628_2158 + 0x1c),
                           0x1590);
    *(undefined2 *)(iVar3 + 0x1c) = pbVar2;
    *(undefined2 *)(iVar3 + 0x1e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x18);
  (*(code *)*puVar1)(unaff_CS,param_2,8,0,param_3,param_4,param_5,param_6,
                     *(undefined2 *)(iVar3 + 0x1c),*(undefined2 *)(iVar3 + 0x1e));
  return;
}


