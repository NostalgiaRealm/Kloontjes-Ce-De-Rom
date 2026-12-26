
/* ==== FUN_1008_5b34 @ 1008:5b34 ==== 
 * signature: undefined __cdecl16near FUN_1008_5b34(int * param_1)
 * body: 1008:5b34-1008:5b7e
 */

void __cdecl16near FUN_1008_5b34(int *param_1)

{
  uint *puVar1;
  uint *in_DX;
  
  puVar1 = FUN_1008_77db(0x200);
  if (in_DX == (uint *)0x0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = (uint *)&UINT_1628_1628;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = (int)in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = (int)in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}


