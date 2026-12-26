
/* ==== FUN_1618_bb0c @ 1618:bb0c ==== 
 * signature: undefined __cdecl16far FUN_1618_bb0c(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:bb0c-1618:bb6a
 */

void __cdecl16far FUN_1618_bb0c(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  uint *unaff_CS;
  
  if (*(int *)(param_1 + 0x56) == 0 && *(int *)(param_1 + 0x54) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_M6103__MATH___floating_point_err_1628_221d + 0x2f),
                           0x1590);
    *(undefined2 *)(param_1 + 0x54) = pbVar2;
    *(undefined2 *)(param_1 + 0x56) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,param_3,7,0,&stack0x000c);
  return;
}


