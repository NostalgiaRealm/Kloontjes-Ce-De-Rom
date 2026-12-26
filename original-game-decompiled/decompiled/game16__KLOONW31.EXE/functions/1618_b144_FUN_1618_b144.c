
/* ==== FUN_1618_b144 @ 1618:b144 ==== 
 * signature: undefined __cdecl16far FUN_1618_b144(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1618:b144-1618:b1a2
 */

void __cdecl16far FUN_1618_b144(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined2 in_DX;
  uint *unaff_CS;
  
  if (*(int *)(param_1 + 0x32) == 0 && *(int *)(param_1 + 0x30) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),(byte *)0x21a6,
                           0x1590);
    *(undefined2 *)(param_1 + 0x30) = pbVar2;
    *(undefined2 *)(param_1 + 0x32) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x18);
  (*(code *)*puVar1)(unaff_CS,param_3,6,0,&stack0x000c);
  return;
}


