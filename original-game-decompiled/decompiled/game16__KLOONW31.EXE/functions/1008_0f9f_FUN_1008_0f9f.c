
/* ==== FUN_1008_0f9f @ 1008:0f9f ==== 
 * signature: uint * __cdecl16far FUN_1008_0f9f(void)
 * body: 1008:0f9f-1008:0fc3
 */

uint * __cdecl16far FUN_1008_0f9f(void)

{
  code *pcVar1;
  int unaff_BP;
  longdouble in_ST0;
  longdouble in_ST1;
  uint *puVar2;
  
  puVar2 = (uint *)&UINT_1628_1628;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)((uint)(in_ST0 < in_ST1) << 8 | (uint)(NAN(in_ST0) || NAN(in_ST1)) << 10 |
            (uint)(in_ST0 == in_ST1) << 0xe,(uint *)&UINT_1628_1628,unaff_BP + 1);
  return puVar2;
}


