
/* ==== FUN_15e8_63c4 @ 15e8:63c4 ==== 
 * signature: uint * __cdecl16far FUN_15e8_63c4(void)
 * body: 15e8:63c4-15e8:6403
 */

uint * __cdecl16far FUN_15e8_63c4(void)

{
  undefined2 *puVar1;
  uint *puVar2;
  
  puVar2 = FUN_10c8_018a(0x400,0x5e);
  FUN_1120_0bea(0x4a,(undefined2 *)
                     CONCAT22((int)((ulong)*(undefined4 *)puVar2 >> 0x10),
                              (undefined2 *)((int)*(undefined4 *)puVar2 + 0x12)));
  puVar1 = *(undefined2 **)puVar2;
  *puVar1 = 0xb590;
  ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  return (uint *)puVar2;
}


