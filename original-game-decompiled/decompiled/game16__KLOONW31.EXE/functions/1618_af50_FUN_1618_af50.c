
/* ==== FUN_1618_af50 @ 1618:af50 ==== 
 * signature: undefined __cdecl16far FUN_1618_af50(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:af50-1618:afae
 */

void __cdecl16far FUN_1618_af50(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  uint *unaff_CS;
  
  if (*(int *)(param_1 + 0x2a) == 0 && *(int *)(param_1 + 0x28) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_R6021___no_main_procedure_1628_2184 + 0x14),0x1590);
    *(undefined2 *)(param_1 + 0x28) = pbVar2;
    *(undefined2 *)(param_1 + 0x2a) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,param_3,5,0,&stack0x000c);
  return;
}


